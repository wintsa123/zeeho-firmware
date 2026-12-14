// 功能：块文件系统整页读：为页创建 buffer_head 并计算块号范围，对未 uptodate 的块加锁后发起异步读，已 uptodate 的块直接完成，必要时 flush_dcache_page
// 名称：block_read_full_page
// 地址：0xc04b2198
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 block_read_full_page(uint *param_1,code *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  code **ppcVar8;
  uint uVar9;
  code *pcVar10;
  code **ppcVar11;
  code **ppcVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  byte in_Q;
  uint in_cpsr;
  uint uVar18;
  code *pcStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint *puStack_58;
  int iStack_54;
  int iStack_50;
  code *apcStack_4c [10];

  iVar2 = *(int *)param_1[1];
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  puStack_58 = param_1;
  iStack_50 = iVar2;
  apcStack_4c[0] = param_2;
  pcVar1 = (code *)create_page_buffers(param_1,iVar2,0);
  uVar3 = param_1[2];
  uVar9 = *(int *)(iVar2 + 0x30) - 1;
  uVar13 = *(uint *)(pcVar1 + 0x18);
  iVar5 = LZCOUNT(uVar13);
  uVar4 = -iVar5 + 0x1f;
  iVar2 = *(int *)(iVar2 + 0x34) + -1 + (uint)(*(int *)(iVar2 + 0x30) != 0) +
          (uint)CARRY4(uVar9,uVar13);
  uVar7 = uVar3 << (iVar5 - 0x33U & 0xff) | uVar3 >> (0x33U - iVar5 & 0xff);
  uVar14 = -iVar5 - 1;
  uStack_68 = uVar9 + uVar13 >> (uVar4 & 0xff) | iVar2 << iVar5 + 1;
  uVar3 = uVar3 << (iVar5 - 0x13U & 0xff);
  if (-1 < (int)uVar14) {
    uStack_68 = uStack_68 | iVar2 >> (uVar14 & 0xff);
  }
  uStack_64 = iVar2 >> (uVar4 & 0xff);
  uVar4 = 0;
  uVar9 = (uint)&pcStack_70 & 0xffffe000;
  iVar2 = 0;
  bVar15 = true;
  pcVar10 = pcVar1;
  uStack_60 = uVar3;
  uStack_5c = uVar7;
  do {
    if ((int)(*(uint *)pcVar10 << 0x1f) < 0) {
      uVar4 = uVar13 + uVar4;
    }
    else if ((*(uint *)pcVar10 & 0x20) == 0) {
      bVar15 = uStack_64 <= uVar7;
      if (uVar7 == uStack_64) {
        bVar15 = uStack_68 <= uVar3;
      }
      if (bVar15) {
        iVar5 = 0;
      }
      else {
        uVar14 = in_cpsr;
        if (*(uint *)(pcVar10 + 0x18) != uVar13) {
          warn_slowpath_null("fs/buffer.c",0x8da);
          uVar14 = in_cpsr;
        }
        uStack_6c = 0;
        pcStack_70 = pcVar10;
        iVar5 = (*apcStack_4c[0])(iStack_50,apcStack_4c[0],uVar3,uVar7);
        in_cpsr = uVar14;
        if (iVar5 != 0) {
          disableIRQinterrupts();
          *puStack_58 = *puStack_58 | 2;
          in_cpsr = uVar14 & 0xffffff00;
          in_Q = (uVar14 >> 0x1b & 1) != 0;
        }
      }
      if ((int)(*(uint *)pcVar10 << 0x1a) < 0) {
        bVar15 = false;
        if ((*(uint *)pcVar10 & 1) == 0) goto LAB_c04b233a;
        uVar4 = uVar13 + uVar4;
      }
      else {
        *(int *)(*(int *)(uVar9 + 0xc) + 0x468) = *(int *)(*(int *)(uVar9 + 0xc) + 0x468) + 1;
        uVar14 = uVar13 + uVar4;
        if (0x1000 < uVar14) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc04b2434);
          (*pcVar1)();
        }
        iStack_54 = iVar5;
        uStack_60 = uVar14;
        uVar18 = in_cpsr;
        if (uVar4 < uVar14) {
          __memzero(((int)puStack_58 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + uVar4,uVar13);
          uVar18 = in_cpsr;
        }
        *(int *)(*(int *)(uVar9 + 0xc) + 0x468) = *(int *)(*(int *)(uVar9 + 0xc) + 0x468) + -1;
        if (*(int *)(*(int *)(uVar9 + 0xc) + 0x468) < 0) {
          warn_slowpath_null("include/linux/uaccess.h",0x12);
        }
        flush_dcache_page(puStack_58);
        uVar4 = uStack_60;
        in_cpsr = uVar18;
        if (iStack_54 == 0) {
          disableIRQinterrupts();
          *(uint *)pcVar10 = *(uint *)pcVar10 | 1;
          in_cpsr = uVar18 & 0xffffff00;
          in_Q = (uVar18 >> 0x1b & 1) != 0;
          bVar15 = false;
          goto LAB_c04b2318;
        }
      }
      bVar15 = false;
    }
    else {
LAB_c04b233a:
      apcStack_4c[iVar2 + 1] = pcVar10;
      uVar4 = uVar13 + uVar4;
      iVar2 = iVar2 + 1;
    }
LAB_c04b2318:
    pcVar10 = *(code **)(pcVar10 + 4);
    bVar17 = 0xfffffffe < uVar3;
    uVar3 = uVar3 + 1;
    uVar7 = uVar7 + bVar17;
    if (pcVar1 == pcVar10) {
      uVar3 = in_cpsr;
      if (bVar15) {
        if ((int)(puStack_58[5] << 0x1f) < 0) {
          puVar6 = (uint *)(puStack_58[5] - 1);
        }
        else {
          puVar6 = puStack_58;
        }
        disableIRQinterrupts();
        *puVar6 = *puVar6 | 0x10000;
        uVar3 = in_cpsr & 0xffffff00;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
      }
      bVar15 = true;
      bVar17 = false;
      if (iVar2 == 0) {
        iVar2 = *puStack_58 << 0x1e;
        if (-1 < iVar2) {
          iVar2 = (uint)(byte)((iVar2 == 0) << 3 | ((*puStack_58 & 4) != 0) << 2 | in_Q) << 0x1b;
          disableIRQinterrupts();
          *puStack_58 = *puStack_58 | 8;
        }
        unlock_page(puStack_58,puStack_58,iVar2);
      }
      else if (0 < iVar2) {
        ppcVar8 = apcStack_4c;
        ppcVar12 = ppcVar8 + iVar2;
        bVar16 = false;
        ppcVar11 = ppcVar8;
        do {
          ppcVar11 = ppcVar11 + 1;
          pcVar1 = *ppcVar11;
          disableIRQinterrupts();
          uVar9 = *(uint *)pcVar1;
          uVar7 = uVar9 | 4;
          *(uint *)pcVar1 = uVar7;
          uVar4 = uVar3 & 0xffffff00;
          if ((int)(uVar9 << 0x1d) < 0) {
            __lock_buffer(pcVar1,uVar7,
                          (uint)(byte)((iVar2 < 0) << 4 | bVar16 << 3 | bVar15 << 2 | bVar17 << 1 |
                                      in_Q) << 0x1b);
          }
          *(uint *)(pcVar1 + 0x24) = 0xc04afcb5;
          disableIRQinterrupts();
          *(uint *)pcVar1 = *(uint *)pcVar1 | 0x80;
          uVar3 = uVar4 & 0xffffff00;
          in_Q = (uVar4 >> 0x1b & 1) != 0;
          bVar15 = ppcVar11 <= ppcVar12;
          bVar17 = SBORROW4((int)ppcVar12,(int)ppcVar11);
          iVar2 = (int)ppcVar12 - (int)ppcVar11;
          bVar16 = ppcVar12 == ppcVar11;
        } while (!bVar16);
        do {
          ppcVar8 = ppcVar8 + 1;
          if ((*(uint *)*ppcVar8 & 1) == 0) {
            submit_bh_wbc_constprop_0(0,0);
          }
          else {
            end_buffer_async_read(*ppcVar8,1);
          }
        } while (ppcVar12 != ppcVar8);
      }
      return 0;
    }
  } while( true );
}
