// 功能：功能未能确认；NAND的写入路径（nand_write_page_swecc），调用 mtd_ooblayout_set_eccbytes。
// 名称：nand_write_page_swecc
// 地址：0xc05afce0
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_write_page_swecc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = **(int **)(param_2 + 0x558);
  iVar3 = *(int *)(param_2 + 0x504);
  iVar4 = *(int *)(param_2 + 0x508);
  iVar6 = iVar5;
  iVar2 = param_3;
  for (iVar1 = *(int *)(param_2 + 0x500); iVar1 != 0; iVar1 = iVar1 + -1) {
    (**(code **)(param_2 + 0x528))(param_1,iVar2,iVar6);
    iVar6 = iVar6 + iVar4;
    iVar2 = iVar2 + iVar3;
  }
  iVar1 = mtd_ooblayout_set_eccbytes
                    (param_1,iVar5,*(undefined4 *)(param_2 + 0x4f0),0,
                     *(undefined4 *)(param_2 + 0x50c));
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0xc05afd4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2 + 0x534))(param_1,param_2,param_3,1);
    return;
  }
  return;
}
