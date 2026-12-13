// 功能：功能未能确认；可见对 configure_txpower_track_8821c 的调用。
// 名称：configure_txpower_track
// 地址：0xee3ca
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void configure_txpower_track(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x50) == 0x2000) {
    configure_txpower_track_8821c(param_2);
  }
  return;
}
