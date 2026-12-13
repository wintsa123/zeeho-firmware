// 功能：功能未能确认；NAND的读取路径（nand_read_page_swecc），调用 mtd_ooblayout_get_eccbytes。
// 名称：nand_read_page_swecc
// 地址：0xc05aec40
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nand_read_page_swecc(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_34;
  uint uStack_30;

  iVar2 = *(int *)(param_2 + 0x500);
  iVar3 = (*(int **)(param_2 + 0x558))[1];
  iVar4 = **(int **)(param_2 + 0x558);
  iVar6 = *(int *)(param_2 + 0x504);
  iVar5 = *(int *)(param_2 + 0x508);
  (**(code **)(param_2 + 0x530))();
  if (iVar2 != 0) {
    iVar7 = param_3;
    iVar8 = iVar4;
    do {
      (**(code **)(param_2 + 0x528))(param_1,iVar7,iVar8,*(code **)(param_2 + 0x528),param_5);
      iVar2 = iVar2 + -1;
      iVar8 = iVar8 + iVar5;
      iVar7 = iVar7 + iVar6;
    } while (iVar2 != 0);
  }
  uVar1 = mtd_ooblayout_get_eccbytes
                    (param_1,iVar3,*(undefined4 *)(param_2 + 0x4f0),0,
                     *(undefined4 *)(param_2 + 0x50c));
  uStack_30 = uVar1;
  if (uVar1 == 0) {
    iStack_34 = *(int *)(param_2 + 0x500);
    uStack_30 = 0;
    if (iStack_34 != 0) {
      uStack_30 = uVar1;
      do {
        uVar1 = (**(code **)(param_2 + 0x52c))(param_1,param_3,iVar3,iVar4);
        if ((int)uVar1 < 0) {
          *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
        }
        else {
          if (uStack_30 < uVar1) {
            uStack_30 = uVar1;
          }
          *(uint *)(param_1 + 0xd8) = uVar1 + *(int *)(param_1 + 0xd8);
        }
        param_3 = param_3 + iVar6;
        iVar3 = iVar3 + iVar5;
        iVar4 = iVar4 + iVar5;
        iStack_34 = iStack_34 + -1;
      } while (iStack_34 != 0);
    }
  }
  return uStack_30;
}
