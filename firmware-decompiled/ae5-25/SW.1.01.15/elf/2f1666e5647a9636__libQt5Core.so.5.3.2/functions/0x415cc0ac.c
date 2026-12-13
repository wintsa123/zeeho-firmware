// 功能：功能未能确认；函数体调用了 FUN_414d5462。
// 名称：FUN_415cc0ac
// 地址：0x415cc0ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415cc0ac(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = *param_2;
  *param_1 = QListData::shared_null;
  param_1[1] = param_3;
  param_1[2] = uVar1;
  FUN_414d5462();
  return param_1;
}
