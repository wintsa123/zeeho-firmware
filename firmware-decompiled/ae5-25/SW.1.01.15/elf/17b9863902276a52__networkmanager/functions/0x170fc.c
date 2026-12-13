// 功能：通过过程链接表转发对 std::ofstream::close 的调用。
// 名称：close
// 地址：0x170fc
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::ofstream::close(void)

{
  close();
  return;
}
