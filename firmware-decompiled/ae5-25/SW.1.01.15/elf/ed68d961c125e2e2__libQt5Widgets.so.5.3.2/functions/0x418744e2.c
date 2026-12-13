// 功能：功能未能确认；可见调用方 QApplication::activePopupWidget。
// 名称：FUN_418744e2
// 地址：0x418744e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418744e2(undefined4 *param_1)

{
  if (*(uint *)*param_1 < 2) {
    return;
  }
  FUN_418744a0(param_1,((uint *)*param_1)[1]);
  return;
}
