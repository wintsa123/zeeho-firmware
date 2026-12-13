// 功能：功能未能确认；可见对 gst_element_set_state 的调用。
// 名称：FUN_0000c1e4
// 地址：0xc1e4
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void FUN_0000c1e4(int param_1)

{
  if (*(int *)(param_1 + 0x28) == 4) {
    *(undefined4 *)(param_1 + 0x28) = 3;
  }
  else {
    *(undefined4 *)(param_1 + 0x28) = 4;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    gst_element_set_state(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x28));
  }
  else if (*(int *)(param_1 + 0x28) == 4) {
    FUN_0000a738("\nWill play as soon as buffering finishes)\n");
  }
  return;
}
