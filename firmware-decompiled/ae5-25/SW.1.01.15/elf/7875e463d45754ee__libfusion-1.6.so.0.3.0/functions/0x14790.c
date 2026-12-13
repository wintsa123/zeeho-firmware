// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x18 处的操作。
// 名称：fusion_kill
// 地址：0x14790
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_kill(int param_1)

{
  *(undefined1 *)(param_1 + 0x18) = 1;
  return 0;
}
