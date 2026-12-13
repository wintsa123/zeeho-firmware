// 功能：功能未能确认；可见调用方 QTextTable::mergeCells。
// 名称：FUN_41b44e36
// 地址：0x41b44e36
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b44e36(undefined4 *param_1,int *param_2,int *param_3,uint *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *local_24;

  iVar4 = *param_3 - *param_2 >> 2;
  while (local_24 = (undefined4 *)*param_2, 0 < iVar4) {
    iVar1 = iVar4 >> 1;
    FUN_41b4319e(&local_24,iVar1);
    puVar2 = local_24;
    uVar3 = FUN_41b274d2(param_4[1],*local_24,0);
    if (uVar3 < *param_4) {
      *param_2 = (int)(puVar2 + 1);
      iVar1 = (iVar4 - iVar1) + -1;
    }
    iVar4 = iVar1;
  }
  *param_1 = local_24;
  return param_1;
}
