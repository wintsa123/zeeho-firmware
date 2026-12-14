// 功能：销毁转发身份协商器：释放其持有的代理策略引用并归还包装对象内存
// 名称：FUN_0044bc90
// 地址：0x44bc90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044bc90(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0xc);
  aws_http_proxy_strategy_release(puVar1[1]);
  aws_mem_release(*puVar1,puVar1);
  return;
}
