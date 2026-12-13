// 功能：功能未能确认；可见对 MessageCancel 的调用。
// 名称：app_stop_linker
// 地址：0x40d48
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void app_stop_linker(uint param_1)

{
  if (param_1 == 0 || (ushort)theAPP._32_2_ == param_1) {
    MessageCancel(0x19);
    theAPP._32_2_ = 0;
    theAPP._34_6_ = 0;
    theAPP._40_2_ = 0;
  }
  return;
}
