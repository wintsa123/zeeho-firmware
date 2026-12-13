// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x3c 处的操作。
// 名称：fusion_reactor_destroy
// 地址：0x15884
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_reactor_destroy(int param_1)

{
  *(undefined1 *)(param_1 + 0x3c) = 1;
  return 0;
}
