// 功能：停止链路连接流程：取消 0x19 号消息并清除当前连接的 profile 与地址状态。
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
