// 功能：通过过程链接表转发对 std::ostream::put 的调用。
// 名称：put
// 地址：0x34740
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::ostream::put(char param_1)

{
  put(param_1);
  return;
}
