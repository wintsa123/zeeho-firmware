// 功能：list：在末尾就地构造元素。
// 名称：emplace_back<std::__cxx11::string_const&>
// 地址：0x1e58e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::emplace_back<std::__cxx11::string const&>(std::__cxx11::string const&) */

void __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
emplace_back<std::__cxx11::string_const&>
          (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,string *param_1)

{
  undefined4 uVar1;
  string *psVar2;

  uVar1 = end(this);
  psVar2 = forward<std::__cxx11::string_const&>((type *)param_1);
  _M_insert<std::__cxx11::string_const&>(this,uVar1,psVar2);
  return;
}
