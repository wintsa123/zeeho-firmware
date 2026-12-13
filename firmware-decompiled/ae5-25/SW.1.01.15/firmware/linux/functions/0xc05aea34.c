// 功能：功能未能确认；NAND的读取路径（nand_read_page_hwecc），调用 mtd_ooblayout_get_eccbytes、nand_check_erased_ecc_chunk。
// 名称：nand_read_page_hwecc
// 地址：0xc05aea34
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nand_read_page_hwecc(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_34;
  uint uStack_30;

  iVar6 = *(int *)(param_2 + 0x504);
  iVar3 = **(int **)(param_2 + 0x558);
  iVar4 = (*(int **)(param_2 + 0x558))[1];
  iVar8 = *(int *)(param_2 + 0x508);
  iVar1 = iVar3;
  iVar5 = param_3;
  for (iVar7 = *(int *)(param_2 + 0x500); iVar7 != 0; iVar7 = iVar7 + -1) {
    (**(code **)(param_2 + 0x524))(param_1,0);
    (**(code **)(param_2 + 0x250))(param_1,iVar5,iVar6);
    (**(code **)(param_2 + 0x528))(param_1,iVar5,iVar1);
    iVar5 = iVar5 + iVar6;
    iVar1 = iVar1 + iVar8;
  }
  (**(code **)(param_2 + 0x250))
            (param_1,*(undefined4 *)(param_2 + 0x4f0),*(undefined4 *)(param_1 + 0x1c));
  uVar2 = mtd_ooblayout_get_eccbytes
                    (param_1,iVar4,*(undefined4 *)(param_2 + 0x4f0),0,
                     *(undefined4 *)(param_2 + 0x50c));
  uStack_30 = uVar2;
  if (uVar2 == 0) {
    iStack_34 = *(int *)(param_2 + 0x500);
    uStack_30 = 0;
    if (iStack_34 != 0) {
      uStack_30 = uVar2;
      do {
        uVar2 = (**(code **)(param_2 + 0x52c))(param_1,param_3,iVar4,iVar3);
        if (uVar2 == 0xffffffb6) {
          if (*(int *)(param_2 + 0x51c) << 0x1f < 0) {
            uVar2 = nand_check_erased_ecc_chunk
                              (param_3,iVar6,iVar4,iVar8,0,0,*(undefined4 *)(param_2 + 0x510));
            goto LAB_c05aeac6;
          }
LAB_c05aeb08:
          *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
        }
        else {
LAB_c05aeac6:
          if ((int)uVar2 < 0) goto LAB_c05aeb08;
          if (uStack_30 < uVar2) {
            uStack_30 = uVar2;
          }
          *(uint *)(param_1 + 0xd8) = uVar2 + *(int *)(param_1 + 0xd8);
        }
        param_3 = param_3 + iVar6;
        iVar4 = iVar4 + iVar8;
        iVar3 = iVar3 + iVar8;
        iStack_34 = iStack_34 + -1;
      } while (iStack_34 != 0);
    }
  }
  return uStack_30;
}
