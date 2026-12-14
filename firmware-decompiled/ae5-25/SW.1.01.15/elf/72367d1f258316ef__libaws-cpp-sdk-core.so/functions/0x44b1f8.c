// 功能：释放 HTTP 代理协商器引用：非空时调用 aws_ref_count_release
// 名称：aws_http_proxy_negotiator_release
// 地址：0x44b1f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_proxy_negotiator_release(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_release(param_1);
  }
  return;
}
