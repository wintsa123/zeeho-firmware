// 功能：list：在末尾添加元素。
// 名称：push_back
// 地址：0x1e5e20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::push_back(std::__cxx11::string&&) */

void __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
          (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,string *param_1)

{
  undefined4 uVar1;
  type *ptVar2;

  uVar1 = end(this);
  ptVar2 = move<std::__cxx11::string&>(param_1);
  _M_insert<std::__cxx11::string>(this,uVar1,ptVar2);
  return;
}
