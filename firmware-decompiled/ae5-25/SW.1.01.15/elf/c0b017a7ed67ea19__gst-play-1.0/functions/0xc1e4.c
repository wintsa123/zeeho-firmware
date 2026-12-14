// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gst_element_set_state、FUN_0000a738，使用字符串 " Will play as soon as buffering finishes) "，根据条件分支处理，读写参数对象字段。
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
