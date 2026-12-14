// 功能：销毁 S3 平台信息加载器：清理哈希表与互斥量、销毁实例类型字符串、释放系统环境并释放对象内存。
// 名称：FUN_00406774
// 地址：0x406774
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00406774(undefined4 *param_1)

{
  aws_hash_table_clean_up(param_1 + 0xe);
  aws_mutex_clean_up(param_1 + 0xf);
  if (param_1[4] != 0) {
    aws_string_destroy(param_1[4]);
  }
  aws_system_environment_release(param_1[0x16]);
  aws_mem_release(*param_1,param_1);
  return;
}
