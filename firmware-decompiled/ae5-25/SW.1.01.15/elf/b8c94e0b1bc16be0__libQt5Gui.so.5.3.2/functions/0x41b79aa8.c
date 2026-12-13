// 功能：功能未能确认；可见调用方 QPageSize::id。
// 名称：FUN_41b79aa8
// 地址：0x41b79aa8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b79aa8(float *param_1)

{
  if (*param_1 < 0.0) {
    return false;
  }
  return 0.0 <= param_1[1];
}
