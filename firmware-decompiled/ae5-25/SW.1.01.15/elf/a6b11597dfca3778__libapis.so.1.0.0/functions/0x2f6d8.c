// 功能：通过过程链接表转发对 std::__cxx11::stringbuf::str 的调用。
// 名称：str
// 地址：0x2f6d8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::stringbuf::str(void)

{
  str();
  return;
}
