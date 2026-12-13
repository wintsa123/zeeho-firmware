// 功能：通过过程链接表转发对 std::istream::getline 的调用。
// 名称：getline
// 地址：0x1684c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::istream::getline(char *param_1,int param_2)

{
  getline(param_1,param_2);
  return;
}
