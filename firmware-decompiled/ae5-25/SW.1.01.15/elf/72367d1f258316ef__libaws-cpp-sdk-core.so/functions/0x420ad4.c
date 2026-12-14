// 功能：清理签名结果：销毁普通属性哈希表与属性列表哈希表。
// 名称：aws_signing_result_clean_up
// 地址：0x420ad4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_signing_result_clean_up(int param_1)

{
  aws_hash_table_clean_up(param_1 + 4);
  aws_hash_table_clean_up(param_1 + 8);
  return;
}
