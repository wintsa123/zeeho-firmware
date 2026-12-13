// 功能：功能未能确认；可见对 QGridLayoutEngine::rowCount 的调用。
// 名称：FUN_41963d1a
// 地址：0x41963d1a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41963d1a(int param_1,uint *param_2)

{
  uint uVar1;

  uVar1 = QGridLayoutEngine::rowCount(param_1 + 0x90,*(undefined4 *)(param_1 + 0x88));
  if (uVar1 < *param_2) {
    *param_2 = uVar1;
  }
  return;
}
