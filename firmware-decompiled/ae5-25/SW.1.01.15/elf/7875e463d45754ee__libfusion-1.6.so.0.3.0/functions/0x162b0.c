// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x20 处的操作。
// 名称：fusion_hash_set_autofree
// 地址：0x162b0
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_hash_set_autofree(int param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0x20) = param_2;
  *(undefined1 *)(param_1 + 0x21) = param_3;
  return;
}
