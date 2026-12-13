// 功能：调用 aws_linked_hash_table_get_element_count 并返回其结果。
// 名称：aws_cache_base_default_get_element_count
// 地址：0x55fb80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_cache_base_default_get_element_count(int param_1)

{
  undefined4 uVar1;

  uVar1 = aws_linked_hash_table_get_element_count(param_1 + 8);
  return uVar1;
}
