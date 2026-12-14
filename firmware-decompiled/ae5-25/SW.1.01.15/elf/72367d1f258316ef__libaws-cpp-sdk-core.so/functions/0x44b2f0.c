// 功能：销毁基本认证协商器包装结构：释放内部持有的代理策略引用，并归还包装对象内存
// 名称：FUN_0044b2f0
// 地址：0x44b2f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044b2f0(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0xc);
  aws_http_proxy_strategy_release(puVar1[1]);
  aws_mem_release(*puVar1,puVar1);
  return;
}
