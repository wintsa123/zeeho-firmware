// 功能：释放端点请求上下文变量表及对象；入参 param_1，返回无返回值。
// 名称：FUN_0054e0a0
// 地址：0x54e0a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0054e0a0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_hash_table_clean_up(param_1 + 4);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
