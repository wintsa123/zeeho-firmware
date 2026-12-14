// 功能：获取 HTTP 代理策略引用：非空时调用 aws_ref_count_acquire 并返回原指针
// 名称：aws_http_proxy_strategy_acquire
// 地址：0x44b27c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_http_proxy_strategy_acquire(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_acquire(param_1);
  }
  return param_1;
}
