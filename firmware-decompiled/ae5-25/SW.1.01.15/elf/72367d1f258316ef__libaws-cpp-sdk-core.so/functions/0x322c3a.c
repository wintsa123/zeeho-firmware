// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::__cxx11::stringstream,char_const(&)[1]>
// 地址：0x322c3a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::__cxx11::stringstream >::construct<std::__cxx11::stringstream,
   char const (&) [1]>(std::__cxx11::stringstream*, char const (&) [1]) */

void __thiscall
__gnu_cxx::new_allocator<std::__cxx11::stringstream>::
construct<std::__cxx11::stringstream,char_const(&)[1]>
          (new_allocator<std::__cxx11::stringstream> *this,stringstream *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  stringstream *psVar3;
  string asStack_2c [24];
  allocator aaStack_14 [4];

  cVar1 = ::const((_func_forward_type_ptr_conflict **)param_2);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,(char *)(int)cVar1,aaStack_14);
  uVar2 = std::operator|(0x10,8);
  psVar3 = operator_new(0xd0,param_1);
  std::__cxx11::stringstream::stringstream(psVar3,asStack_2c,uVar2);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
