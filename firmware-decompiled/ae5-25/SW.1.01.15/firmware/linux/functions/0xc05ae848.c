// 功能：功能未能确认；NAND的读取路径（nand_read_subpage），调用 __udivsi3、mtd_ooblayout_find_eccregion、mtd_ooblayout_get_eccbytes。
// 名称：nand_read_subpage
// 地址：0xc05ae848
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nand_read_subpage(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;

  iVar7 = *(int *)(param_2 + 0x504);
  if ((*(uint *)(param_2 + 0x294) & 2) == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = 2;
  }
  uStack_2c = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  iVar1 = __udivsi3(param_3,iVar7);
  iVar2 = __udivsi3(param_4 + -1 + param_3,iVar7);
  iVar9 = iVar1 * iVar7;
  iVar2 = (iVar2 + 1) - iVar1;
  iVar1 = iVar1 * *(int *)(param_2 + 0x508);
  uVar6 = iVar2 * *(int *)(param_2 + 0x508);
  if (iVar9 != 0) {
    (**(code **)(param_2 + 0x268))(param_1,5,iVar9,0xffffffff);
  }
  iVar9 = iVar9 + param_5;
  (**(code **)(param_2 + 0x250))(param_1,iVar9,iVar2 * iVar7);
  if (0 < (int)uVar6) {
    iVar8 = 0;
    iVar7 = iVar9;
    do {
      (**(code **)(param_2 + 0x528))(param_1,iVar7,**(int **)(param_2 + 0x558) + iVar8);
      iVar8 = iVar8 + *(int *)(param_2 + 0x508);
      iVar7 = iVar7 + *(int *)(param_2 + 0x504);
    } while (iVar8 < (int)uVar6);
  }
  uVar3 = mtd_ooblayout_find_eccregion(param_1,iVar1,&uStack_34,&uStack_30);
  if (uVar3 == 0) {
    if (uStack_2c < uVar6) {
      (**(code **)(param_2 + 0x268))(param_1,5,*(undefined4 *)(param_1 + 0x14),0xffffffff);
      (**(code **)(param_2 + 0x250))
                (param_1,*(undefined4 *)(param_2 + 0x4f0),*(undefined4 *)(param_1 + 0x1c));
    }
    else {
      uVar4 = -iVar5 & uStack_30;
      uVar3 = uVar6;
      if ((uStack_30 & iVar5 - 1U) != 0) {
        uVar3 = uVar6 + 1;
      }
      if ((*(int *)(param_2 + 0x508) * iVar2 + uStack_30 & iVar5 - 1U) != 0) {
        uVar3 = uVar3 + 1;
      }
      (**(code **)(param_2 + 0x268))(param_1,5,*(int *)(param_1 + 0x14) + uVar4,0xffffffff);
      (**(code **)(param_2 + 0x250))(param_1,*(int *)(param_2 + 0x4f0) + uVar4,uVar3);
    }
    uVar3 = mtd_ooblayout_get_eccbytes
                      (param_1,*(undefined4 *)(*(int *)(param_2 + 0x558) + 4),
                       *(undefined4 *)(param_2 + 0x4f0),iVar1,uVar6);
    if ((uVar3 == 0) && (0 < (int)uVar6)) {
      iVar7 = 0;
LAB_c05ae974:
      do {
        uVar4 = (**(code **)(param_2 + 0x52c))
                          (param_1,iVar9,(*(int **)(param_2 + 0x558))[1] + iVar7,
                           **(int **)(param_2 + 0x558) + iVar7);
        if (uVar4 == 0xffffffb6) {
          if (*(int *)(param_2 + 0x51c) << 0x1f < 0) {
            uVar4 = nand_check_erased_ecc_chunk
                              (iVar9,*(undefined4 *)(param_2 + 0x504),
                               *(int *)(*(int *)(param_2 + 0x558) + 4) + iVar7,
                               *(undefined4 *)(param_2 + 0x508),0,0,*(undefined4 *)(param_2 + 0x510)
                              );
            goto LAB_c05ae950;
          }
        }
        else {
LAB_c05ae950:
          if (-1 < (int)uVar4) {
            if (uVar3 < uVar4) {
              uVar3 = uVar4;
            }
            *(uint *)(param_1 + 0xd8) = uVar4 + *(int *)(param_1 + 0xd8);
            iVar7 = iVar7 + *(int *)(param_2 + 0x508);
            iVar9 = iVar9 + *(int *)(param_2 + 0x504);
            if ((int)uVar6 <= iVar7) break;
            goto LAB_c05ae974;
          }
        }
        *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
        iVar7 = iVar7 + *(int *)(param_2 + 0x508);
        iVar9 = iVar9 + *(int *)(param_2 + 0x504);
      } while (iVar7 < (int)uVar6);
    }
  }
  return uVar3;
}
