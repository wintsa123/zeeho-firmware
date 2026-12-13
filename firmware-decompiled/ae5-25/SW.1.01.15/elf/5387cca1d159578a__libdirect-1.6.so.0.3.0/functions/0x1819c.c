// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：direct_hash_count
// 地址：0x1819c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_hash_count(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
