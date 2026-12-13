// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_415a43ec
// 地址：0x415a43ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415a43ec(undefined4 *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = operator_new(4);
    *puVar1 = QArrayData::shared_null;
  }
  else {
    puVar1 = operator_new(4);
    *puVar1 = *param_1;
    FUN_414d5462();
  }
  return puVar1;
}
