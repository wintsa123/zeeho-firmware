// 功能：功能未能确认；可见对 QChar::isNumber_helper 的调用。
// 名称：FUN_41910d0c
// 地址：0x41910d0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41910d0c(uint param_1)

{
  undefined4 uVar1;

  if (param_1 - 0x30 < 10) {
    return 1;
  }
  if (param_1 < 0x80) {
    return 0;
  }
  uVar1 = QChar::isNumber_helper(param_1);
  return uVar1;
}
