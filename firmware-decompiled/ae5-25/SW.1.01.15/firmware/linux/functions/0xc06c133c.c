// 功能：把packet ring映射到用户空间：校验块参数后按块把vmalloc页或页帧插入vma并建立映射。
// 名称：packet_mmap
// 地址：0xc06c133c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int packet_mmap(undefined4 param_1,int param_2,int *param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uStack_34;

  iVar10 = *(int *)(param_2 + 0x14);
  if (param_3[0x13] != 0) {
    return -0x16;
  }
  mutex_lock(iVar10 + 0x2ec);
  uVar4 = iVar10 + 0x260;
  if (iVar10 + 0x1d8U <= uVar4) {
    if (*(int *)(iVar10 + 0x1d8) == 0) {
      iVar7 = 0;
      if (*(int *)(iVar10 + 0x260) != 0) goto LAB_c06c137e;
    }
    else {
      iVar7 = *(int *)(iVar10 + 500) * *(int *)(iVar10 + 0x1f0) * 0x1000;
      if (*(int *)(iVar10 + 0x260) != 0) {
LAB_c06c137e:
        iVar7 = iVar7 + *(int *)(iVar10 + 0x278) * *(int *)(iVar10 + 0x27c) * 0x1000;
      }
      if ((iVar7 != 0) && (iVar9 = *param_3, iVar7 == param_3[1] - iVar9)) {
        do {
          iVar7 = *(int *)(uVar4 - 0x88);
          if ((iVar7 != 0) && (uVar2 = *(uint *)(uVar4 - 0x6c), uVar2 != 0)) {
            uVar5 = *(uint *)(uVar4 - 0x70);
            uStack_34 = 0;
            while( true ) {
              uVar8 = *(uint *)(iVar7 + uStack_34 * 4);
              if (uVar5 != 0) {
                uVar2 = 0;
                iVar7 = iVar9;
                do {
                  if (uVar8 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= uVar8) {
                    iVar3 = vmalloc_to_page(uVar8);
                  }
                  else {
                    iVar3 = _DAT_c08424f8 + (uVar8 + 0x40000000 >> 0xc) * 0x20;
                  }
                  uVar2 = uVar2 + 1;
                  iVar9 = iVar7 + 0x1000;
                  uVar8 = uVar8 + 0x1000;
                  iVar7 = vm_insert_page(param_3,iVar7,iVar3);
                  if (iVar7 != 0) goto LAB_c06c1446;
                  uVar5 = *(uint *)(uVar4 - 0x70);
                  iVar7 = iVar9;
                } while (uVar2 < uVar5);
                uVar2 = *(uint *)(uVar4 - 0x6c);
              }
              uStack_34 = uStack_34 + 1;
              if (uVar2 <= uStack_34) break;
              iVar7 = *(int *)(uVar4 - 0x88);
            }
          }
          uVar4 = uVar4 + 0x88;
        } while (uVar4 != iVar10 + 0x370U);
        piVar6 = (int *)(iVar10 + 0x314);
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
        iVar7 = 0;
        param_3[0x12] = (int)&DAT_c06fd20c;
        goto LAB_c06c1446;
      }
    }
  }
  iVar7 = -0x16;
LAB_c06c1446:
  mutex_unlock(iVar10 + 0x2ec);
  return iVar7;
}
