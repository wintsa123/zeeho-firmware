// 功能：增加主机解析器对象引用计数
// 名称：aws_host_resolver_acquire
// 地址：0x45f068
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_host_resolver_acquire(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_acquire(param_1 + 0xc);
  }
  return param_1;
}
