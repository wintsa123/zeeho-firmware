// 功能：功能未能确认；可见对 g_list_foreach 的调用。
// 名称：FUN_0000acb4
// 地址：0xacb4
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void FUN_0000acb4(int param_1)

{
  g_list_foreach(*(undefined4 *)(param_1 + 0x1c),FUN_0000a6f8,0);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}
