// 功能：截断块文件页尾：当文件偏移非块对齐时获取对应页，建立空 buffer_head，定位尾块并把块尾到页尾的数据清零，刷新 dcache、标记缓冲区脏并解锁释放页
// 名称：block_truncate_page
// 地址：0xc04b1d00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint block_truncate_page(int *param_1,undefined4 param_2,uint param_3,int param_4,code *param_5)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  uint *puStack_38;
  undefined4 uStack_34;
  uint *apuStack_2c [2];

  iVar11 = *param_1;
  uVar9 = param_3 & 0xfff;
  uVar5 = *(uint *)(iVar11 + 0x54);
  uVar8 = 1 << (uVar5 & 0xff);
  uVar10 = uVar8 - 1 & uVar9;
  if (uVar10 == 0) {
    return 0;
  }
  iVar2 = -uVar5;
  uVar6 = iVar2 + 0xc;
  uVar5 = param_3 >> 0xc | param_4 << 0x14;
  uVar7 = uVar5 << (iVar2 - 0x14U & 0xff) | uVar5 >> (0x20 - uVar6 & 0xff);
  uVar6 = uVar5 << (uVar6 & 0xff);
  puVar3 = (uint *)pagecache_get_page(param_1,uVar5,7,param_1[0xd]);
  if (puVar3 == (uint *)0x0) {
    return 0xfffffff4;
  }
  if (-1 < (int)(*puVar3 << 0x14)) {
    create_empty_buffers(puVar3,uVar8,(*puVar3 & 0xfff) >> 0xb);
  }
  if ((~(*puVar3 >> 0xb) & 1) == 0) {
    apuStack_2c[0] = (uint *)puVar3[7];
    if (uVar8 <= uVar9) {
      uVar5 = uVar8;
      do {
        bVar12 = 0xfffffffe < uVar6;
        uVar6 = uVar6 + 1;
        uVar5 = uVar5 + uVar8;
        uVar7 = uVar7 + bVar12;
        apuStack_2c[0] = (uint *)apuStack_2c[0][1];
      } while (uVar5 <= uVar9);
    }
    if (-1 < (int)(*apuStack_2c[0] << 0x1a)) {
      if (apuStack_2c[0][6] != uVar8) {
        warn_slowpath_null("fs/buffer.c",0xb5b);
      }
      uStack_34 = 0;
      puStack_38 = apuStack_2c[0];
      uVar5 = (*param_5)(iVar11,param_5,uVar6,uVar7);
      if ((uVar5 != 0) ||
         (uVar5 = (*apuStack_2c[0] & 0x3f) >> 5, -1 < (int)(*apuStack_2c[0] << 0x1a)))
      goto LAB_c04b1e7a;
    }
    if ((int)(puVar3[5] << 0x1f) < 0) {
      puVar4 = (uint *)(puVar3[5] - 1);
    }
    else {
      puVar4 = puVar3;
    }
    if ((int)(*puVar4 << 0x1c) < 0) {
      disableIRQinterrupts();
      *apuStack_2c[0] = *apuStack_2c[0] | 1;
    }
    if (((-1 < (int)(*apuStack_2c[0] << 0x1f)) && (-1 < (int)(*apuStack_2c[0] << 0x16))) &&
       (uVar5 = (*apuStack_2c[0] & 0x1fff) >> 0xc, -1 < (int)(*apuStack_2c[0] << 0x13))) {
      ll_rw_block(uVar5,uVar5,1,apuStack_2c);
      if ((int)(*apuStack_2c[0] << 0x1d) < 0) {
        __wait_on_buffer();
      }
      if (-1 < (int)(*apuStack_2c[0] << 0x1f)) {
        uVar5 = 0xfffffffb;
        goto LAB_c04b1e7a;
      }
    }
    uVar5 = uVar9 + (uVar8 - uVar10);
    iVar11 = *(int *)(((uint)&puStack_38 & 0xffffe000) + 0xc);
    *(int *)(iVar11 + 0x468) = *(int *)(iVar11 + 0x468) + 1;
    if (uVar5 < 0x1001) {
      if (uVar9 < uVar5) {
        __memzero(((int)puVar3 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + uVar9);
      }
      iVar11 = *(int *)(((uint)&puStack_38 & 0xffffe000) + 0xc);
      *(int *)(iVar11 + 0x468) = *(int *)(iVar11 + 0x468) + -1;
      if (*(int *)(*(int *)(((uint)&puStack_38 & 0xffffe000) + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      flush_dcache_page(puVar3);
      mark_buffer_dirty(apuStack_2c[0]);
      uVar5 = 0;
LAB_c04b1e7a:
      unlock_page(puVar3);
      if ((int)(puVar3[5] << 0x1f) < 0) {
        puVar3 = (uint *)(puVar3[5] - 1);
      }
      puVar4 = puVar3 + 4;
      HintPreloadData(puVar4);
      do {
        ExclusiveAccess(puVar4);
        uVar8 = *puVar4;
        bVar12 = (bool)hasExclusiveAccess(puVar4);
      } while (!bVar12);
      *puVar4 = uVar8 - 1;
      if (uVar8 - 1 == 0) {
        __put_page(puVar3);
        return uVar5;
      }
      return uVar5;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04b1ece);
  (*pcVar1)();
}
