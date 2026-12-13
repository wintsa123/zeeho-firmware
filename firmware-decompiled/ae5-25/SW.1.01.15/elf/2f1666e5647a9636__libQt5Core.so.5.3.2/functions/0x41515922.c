// 功能：功能未能确认；可见调用方 QTimeZonePrivate::windowsIdToIanaIds。
// 名称：FUN_41515922
// 地址：0x41515922
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41515922(undefined4 *param_1)

{
  if (*(uint *)*param_1 < 2) {
    return;
  }
  FUN_415158e0(param_1,((uint *)*param_1)[1]);
  return;
}
