// 功能：功能未能确认；NAND的读取路径（nand_read_page_hwecc_oob_first），调用 mtd_ooblayout_get_eccbytes、nand_check_erased_ecc_chunk。
// 名称：nand_read_page_hwecc_oob_first
// 地址：0xc05aeb38
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nand_read_page_hwecc_oob_first
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_34;
  uint uStack_30;

  iVar2 = **(int **)(param_2 + 0x558);
  iVar5 = (*(int **)(param_2 + 0x558))[1];
  iStack_34 = *(int *)(param_2 + 0x500);
  iVar3 = *(int *)(param_2 + 0x504);
  iVar4 = *(int *)(param_2 + 0x508);
  (**(code **)(param_2 + 0x268))(param_1,0x50,0,param_5);
  (**(code **)(param_2 + 0x250))
            (param_1,*(undefined4 *)(param_2 + 0x4f0),*(undefined4 *)(param_1 + 0x1c));
  (**(code **)(param_2 + 0x268))(param_1,0,0,param_5);
  uStack_30 = mtd_ooblayout_get_eccbytes
                        (param_1,iVar5,*(undefined4 *)(param_2 + 0x4f0),0,
                         *(undefined4 *)(param_2 + 0x50c));
  if ((uStack_30 == 0) && (iStack_34 != 0)) {
    do {
      (**(code **)(param_2 + 0x524))(param_1,0);
      (**(code **)(param_2 + 0x250))(param_1,param_3,iVar3);
      (**(code **)(param_2 + 0x528))(param_1,param_3,iVar2);
      uVar1 = (**(code **)(param_2 + 0x52c))(param_1,param_3,iVar5,0);
      if (uVar1 == 0xffffffb6) {
        if (*(int *)(param_2 + 0x51c) << 0x1f < 0) {
          uVar1 = nand_check_erased_ecc_chunk
                            (param_3,iVar3,iVar5,iVar4,0,0,*(undefined4 *)(param_2 + 0x510));
          goto LAB_c05aebac;
        }
LAB_c05aec10:
        *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
      }
      else {
LAB_c05aebac:
        if ((int)uVar1 < 0) goto LAB_c05aec10;
        if (uStack_30 < uVar1) {
          uStack_30 = uVar1;
        }
        *(uint *)(param_1 + 0xd8) = uVar1 + *(int *)(param_1 + 0xd8);
      }
      param_3 = param_3 + iVar3;
      iVar2 = iVar2 + iVar4;
      iVar5 = iVar5 + iVar4;
      iStack_34 = iStack_34 + -1;
    } while (iStack_34 != 0);
  }
  return uStack_30;
}
