// 功能：销毁配置文件段：释放名称与属性哈希表；入参 param_1，主要调用 aws_string_destroy、aws_hash_table_clean_up、aws_mem_release，返回无返回值。
// 名称：aws_profile_destroy
// 地址：0x54a61a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_profile_destroy(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_string_destroy(param_1[1]);
    aws_hash_table_clean_up(param_1 + 2);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
