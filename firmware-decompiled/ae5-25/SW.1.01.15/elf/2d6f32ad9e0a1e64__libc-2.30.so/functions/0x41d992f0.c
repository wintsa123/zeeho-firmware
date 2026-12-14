// 功能：实现 labs：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：labs
// 地址：0x41d992f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

long labs(long __x)

{
  if (__x < 0) {
    __x = -__x;
  }
  return __x;
}
