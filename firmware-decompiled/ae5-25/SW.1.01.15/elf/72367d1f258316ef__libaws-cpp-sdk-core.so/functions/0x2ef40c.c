// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<int,std::pair<char_const*,char_const*>,true>
// 地址：0x2ef40c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>>::
pair<int,std::pair<char_const*,char_const*>,true>
          (pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>> *this,int *param_1,
          pair *param_2)

{
  pair<int,std::pair<char_const*,char_const*>,true>(this,param_1,param_2);
  return;
}
