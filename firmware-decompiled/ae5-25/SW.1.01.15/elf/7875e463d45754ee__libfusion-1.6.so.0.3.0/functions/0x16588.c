// 功能：读取并返回 param_1 偏移 0x14 处的字段。
// 名称：fusion_hash_size
// 地址：0x16588
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_hash_size(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}
