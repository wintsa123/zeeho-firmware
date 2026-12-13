// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x23d85a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::pair<char, char>, std::allocator<std::pair<char, char> >
   >::_M_deallocate(std::pair<char, char>*, unsigned int) */

void __thiscall
std::_Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>>::_M_deallocate
          (_Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>> *this,
          pair *param_1,uint param_2)

{
  if (param_1 != (pair *)0x0) {
    allocator_traits<std::allocator<std::pair<char,char>>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
