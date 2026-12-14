// 功能：释放 profile 对象的属性哈希表并回收结构；入参 param_1，返回无返回值。
// 名称：FUN_0054a8f0
// 地址：0x54a8f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0054a8f0(undefined4 *param_1)

{
  int local_c;

  for (local_c = 0; local_c < 2; local_c = local_c + 1) {
    aws_hash_table_clean_up(param_1 + local_c + 2);
  }
  aws_mem_release(*param_1,param_1);
  return;
}
