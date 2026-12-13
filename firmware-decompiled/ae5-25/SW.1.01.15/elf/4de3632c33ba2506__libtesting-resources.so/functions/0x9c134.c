// 功能：通过过程链接表转发对 std::__cxx11::string::end 的调用。
// 名称：end
// 地址：0x9c134
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::end(void)

{
  end();
  return;
}
