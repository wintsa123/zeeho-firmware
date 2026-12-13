// 功能：构造 pair 对象。
// 名称：pair<char_const(&)[24],char_const(&)[5],true>
// 地址：0x30546e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, std::__cxx11::string >::pair<char const (&) [24], char
   const (&) [5], true>(char const (&) [24], char const (&) [5]) */

pair<std::__cxx11::string_const,std::__cxx11::string> * __thiscall
std::pair<std::__cxx11::string_const,std::__cxx11::string>::
pair<char_const(&)[24],char_const(&)[5],true>
          (pair<std::__cxx11::string_const,std::__cxx11::string> *this,char *param_1,char *param_2)

{
  char cVar1;
  allocator aaStack_18 [4];
  allocator aaStack_14 [4];

  cVar1 = ::const((_func_forward_type_ptr_conflict21 **)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,(char *)(int)cVar1,aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  cVar1 = ::const((_func_forward_type_ptr_conflict44 **)param_2);
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 0x18),(char *)(int)cVar1,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
