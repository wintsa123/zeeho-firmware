// 功能：构造 pair 对象。
// 名称：pair<int,char_const(&)[25],true>
// 地址：0x338a0a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<int, std::__cxx11::string >::pair<int, char const (&) [25], true>(int&&, char const (&)
   [25]) */

pair<int,std::__cxx11::string> * __thiscall
std::pair<int,std::__cxx11::string>::pair<int,char_const(&)[25],true>
          (pair<int,std::__cxx11::string> *this,int *param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  allocator aaStack_14 [4];

  piVar2 = forward<int>((type *)param_1);
  *(int *)this = *piVar2;
  cVar1 = ::const((_func_forward_type_ptr_conflict2 **)param_2);
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 4),(char *)(int)cVar1,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
