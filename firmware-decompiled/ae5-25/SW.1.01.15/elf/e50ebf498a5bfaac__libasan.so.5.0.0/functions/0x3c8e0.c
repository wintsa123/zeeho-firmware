// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __tls_get_addr，操作全局量 PTR_0012e314。
// 名称：FUN_0003c8e0
// 地址：0x3c8e0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003c8e0(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__tls_get_addr(&PTR_0012e314);
  *puVar1 = param_1;
  return;
}
