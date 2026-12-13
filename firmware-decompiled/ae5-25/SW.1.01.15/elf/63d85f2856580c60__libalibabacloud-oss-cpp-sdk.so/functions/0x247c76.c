// 功能：_Vector_base：分配内部存储。
// 名称：_M_allocate
// 地址：0x247c76
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::pair<char, char>, std::allocator<std::pair<char, char> >
   >::_M_allocate(unsigned int) */

undefined4 __thiscall
std::_Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>>::_M_allocate
          (_Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>> *this,
          uint param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = allocator_traits<std::allocator<std::pair<char,char>>>::allocate
                      ((allocator *)this,param_1);
  }
  return uVar1;
}
