// 功能：功能未能确认；可见对 configure_txpower_track_8733b 的调用。
// 名称：configure_txpower_track
// 地址：0xf3688
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void configure_txpower_track(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x50) == 0x1000000) {
    configure_txpower_track_8733b(param_2);
  }
  return;
}
