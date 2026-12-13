// 功能：通过过程链接表转发对 std::operator<< 的调用。
// 名称：operator<<
// 地址：0x2fb94
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ostream * std::operator<<(void)

{
  ostream *poVar1;

  poVar1 = operator<<();
  return poVar1;
}
