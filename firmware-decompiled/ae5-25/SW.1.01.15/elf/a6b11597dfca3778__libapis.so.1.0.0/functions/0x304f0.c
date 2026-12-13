// 功能：通过过程链接表转发对 std::__cxx11::string::insert 的调用。
// 名称：insert
// 地址：0x304f0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::insert(uint param_1,string *param_2)

{
  insert(param_1,param_2);
  return;
}
