// 功能：功能未能确认；可见调用方 QItemSelectionModel::clearSelection。
// 名称：FUN_41581a46
// 地址：0x41581a46
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41581a46(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*param_1);
  if (iVar1 == 0) {
    FUN_41581440(*param_1);
  }
  return param_1;
}
