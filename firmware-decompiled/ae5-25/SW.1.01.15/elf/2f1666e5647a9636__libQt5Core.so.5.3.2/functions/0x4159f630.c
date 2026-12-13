// 功能：功能未能确认；可见调用方 QMetaType::typeFlags。
// 名称：FUN_4159f630
// 地址：0x4159f630
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4159f630(int param_1)

{
  if (qMetaTypeGuiHelper == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 * 0x24 + qMetaTypeGuiHelper + -0x8e4);
}
