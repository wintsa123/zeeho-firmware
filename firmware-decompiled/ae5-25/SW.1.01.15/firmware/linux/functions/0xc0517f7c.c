// 功能：创建拷贝式用户缓冲 bio：统计 iovec 跨越的页数、保存迭代器副本并分配页，逐页把用户数据复制进页中，绑定到 bio 并设置 uncopy 完成回调，分配或拷贝失败时回滚释放。
// 名称：bio_copy_user_iov
// 地址：0xc0517f7c
// 组件：Linux
// 反编译器：Ghidra 12.2

int bio_copy_user_iov(int param_1,int *param_2,uint *param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  void *__src;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  uint uStack_50;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  if (param_2 == (int *)0x0) {
    uVar4 = param_3[4];
    uVar11 = 0;
    if (uVar4 != 0) {
      uVar11 = 0;
      goto LAB_c0517fa0;
    }
LAB_c05181f4:
    uStack_50 = uVar11;
    iVar1 = 0x1c;
    uVar9 = uStack_50;
    uVar11 = uStack_50;
  }
  else {
    uVar4 = param_3[4];
    uVar11 = param_2[3] & 0xfff;
    if (uVar4 == 0) {
      uVar9 = 1;
      uStack_50 = 0;
      if (uVar11 == 0) goto LAB_c05181f4;
    }
    else {
LAB_c0517fa0:
      uStack_50 = 0;
      uVar9 = 0;
      do {
        iVar1 = uStack_50 * 8;
        uVar5 = *(uint *)(param_3[3] + uStack_50 * 8);
        uStack_50 = uStack_50 + 1;
        uVar6 = *(int *)(param_3[3] + 4 + iVar1) + 0xfff + uVar5;
        uVar5 = uVar5 >> 0xc;
        uVar9 = uVar9 + ((uVar6 >> 0xc) - uVar5);
        if (uVar6 >> 0xc < uVar5) {
          return -0x16;
        }
      } while (uStack_50 < uVar4);
      if (uVar11 != 0) {
        uVar9 = uVar9 + 1;
      }
      if (0x400 < uVar4) {
        return -0xc;
      }
    }
    iVar1 = uVar4 * 8 + 0x1c;
  }
  uVar4 = param_3[2];
  puVar2 = (uint *)__kmalloc(iVar1,param_4);
  if (puVar2 == (uint *)0x0) {
    return -0xc;
  }
  uVar5 = param_3[4];
  __src = (void *)param_3[3];
  *puVar2 = (uint)(param_2 == (int *)0x0);
  mmiocpy(puVar2 + 7,__src,uVar5 << 3);
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  puVar2[1] = *param_3;
  puVar2[2] = uVar5;
  puVar2[3] = uVar6;
  puVar2[4] = uVar7;
  uVar5 = param_3[5];
  puVar2[5] = param_3[4];
  puVar2[6] = uVar5;
  puVar2[4] = (uint)(puVar2 + 7);
  iVar1 = bio_alloc_bioset(param_4,uVar9,0);
  if (iVar1 == 0) {
    iVar3 = -0xc;
LAB_c05181c4:
    kfree(puVar2);
    return iVar3;
  }
  if ((int)(*param_3 << 0x1f) < 0) {
    *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0x1fffffff | 0x20000000;
  }
  if (param_2 != (int *)0x0) {
    uStack_50 = (uint)param_2[3] >> 0xc;
    uVar9 = 1 << (param_2[1] & 0xffU);
  }
  if (uVar4 != 0) {
    do {
      uVar5 = 0x1000 - uVar11;
      if (uVar4 <= 0x1000 - uVar11) {
        uVar5 = uVar4;
      }
      if (param_2 == (int *)0x0) {
        iVar3 = __alloc_pages_nodemask(*(uint *)(param_1 + 0x20c) | param_4,0,&DAT_c0834478,0);
        if (iVar3 == 0) {
          iVar3 = -0xc;
          goto LAB_c05180fa;
        }
      }
      else {
        if (param_2[2] * uVar9 == uStack_50) {
          iVar3 = -0xc;
          goto LAB_c05181bc;
        }
        uVar12 = __aeabi_idivmod(uStack_50,uVar9);
        iVar3 = *(int *)(*param_2 + (int)uVar12 * 4) + (int)((ulonglong)uVar12 >> 0x20) * 0x20;
        uStack_50 = uStack_50 + 1;
      }
      uVar6 = bio_add_pc_page(param_1,iVar1,iVar3,uVar5,uVar11);
      uVar11 = 0;
      if (uVar6 < uVar5) {
        if (param_2 == (int *)0x0) {
          __free_pages(iVar3,0);
          if ((int)(*param_3 << 0x1f) < 0) goto LAB_c051814c;
          goto LAB_c0518198;
        }
        if (-1 < (int)(*param_3 << 0x1f)) goto LAB_c05181b0;
        goto LAB_c0518148;
      }
      uVar4 = uVar4 - uVar5;
    } while (uVar4 != 0);
  }
  if ((int)(*param_3 << 0x1f) < 0) {
    if (param_2 != (int *)0x0) {
LAB_c0518148:
      if (param_2[4] != 0) goto LAB_c05181b0;
    }
  }
  else {
    if (param_2 == (int *)0x0) goto LAB_c0518198;
LAB_c05181b0:
    if (param_2[5] == 0) goto LAB_c0518198;
  }
LAB_c051814c:
  uStack_40 = *param_3;
  uStack_3c = param_3[1];
  uStack_38 = param_3[2];
  uStack_34 = param_3[3];
  uStack_30 = param_3[4];
  uStack_2c = param_3[5];
  iVar3 = 0;
  puVar8 = *(undefined4 **)(iVar1 + 0x58);
  if (*(short *)(iVar1 + 0x50) != 0) {
    do {
      iVar3 = iVar3 + 1;
      uVar11 = copy_page_from_iter(*puVar8,puVar8[2],puVar8[1],&uStack_40);
      if (uStack_38 == 0) break;
      if (uVar11 < (uint)puVar8[1]) {
        iVar3 = -0xe;
        if (param_2 == (int *)0x0) {
LAB_c05180fa:
          if (*(short *)(iVar1 + 0x50) != 0) {
            iVar10 = 0;
            puVar8 = *(undefined4 **)(iVar1 + 0x58);
            do {
              __free_pages(*puVar8,0);
              iVar10 = iVar10 + 1;
              puVar8 = puVar8 + 3;
            } while (iVar10 < (int)(uint)*(ushort *)(iVar1 + 0x50));
          }
        }
LAB_c05181bc:
        bio_put(iVar1);
        goto LAB_c05181c4;
      }
      puVar8 = puVar8 + 3;
    } while (iVar3 < (int)(uint)*(ushort *)(iVar1 + 0x50));
  }
LAB_c0518198:
  *(uint **)(iVar1 + 0x44) = puVar2;
  return iVar1;
}
