// 功能：通过过程链接表转发对 std::ifstream::close 的调用。
// 名称：close
// 地址：0x2f1b0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::ifstream::close(void)

{
  close();
  return;
}
