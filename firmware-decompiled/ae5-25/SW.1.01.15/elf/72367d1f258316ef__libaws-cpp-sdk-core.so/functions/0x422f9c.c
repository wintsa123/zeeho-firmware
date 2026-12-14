// 功能：销毁 HTTP 服务器对象：释放 server bootstrap、调用配置的关停回调、清理连接哈希表与互斥量并释放内存。
// 名称：FUN_00422f9c
// 地址：0x422f9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00422f9c(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_server_bootstrap_release(param_1[1]);
    if (param_1[6] != 0) {
      (*(code *)param_1[6])(param_1[4]);
    }
    aws_hash_table_clean_up(param_1 + 0x10);
    aws_mutex_clean_up(param_1 + 8);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
