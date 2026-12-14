// 功能：增加 TLS 上下文对象引用计数
// 名称：aws_tls_ctx_acquire
// 地址：0x46efa4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_tls_ctx_acquire(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_acquire(param_1 + 8);
  }
  return param_1;
}
