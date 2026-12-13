// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<int,char_const(&)[14],true>
// 地址：0x30e688
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<int,std::__cxx11::string>::pair<int,char_const(&)[14],true>
          (pair<int,std::__cxx11::string> *this,int *param_1,char *param_2)

{
  pair<int,char_const(&)[14],true>(this,param_1,param_2);
  return;
}
