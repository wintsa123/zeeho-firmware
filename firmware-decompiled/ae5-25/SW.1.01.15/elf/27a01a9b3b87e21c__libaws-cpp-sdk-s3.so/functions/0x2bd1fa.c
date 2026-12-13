// 功能：set：移除指定元素。
// 名称：erase
// 地址：0x2bd1fa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::set<std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::__cxx11::string > >::erase(std::__cxx11::string const&) */

undefined4
std::set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::erase(string *param_1)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
          ::erase(param_1);
  return uVar1;
}
