// 功能：读取并返回 param_1 偏移 0x10 处的字段。
// 名称：fusion_id
// 地址：0x1479c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_id(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}
