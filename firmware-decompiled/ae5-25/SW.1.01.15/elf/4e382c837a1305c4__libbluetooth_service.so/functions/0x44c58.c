// 功能：vector：插入元素。
// 名称：insert<unsigned_char*,void>
// 地址：0x44c58
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > > std::vector<unsigned char, std::allocator<unsigned char> >::insert<unsigned char*,
   void>(__gnu_cxx::__normal_iterator<unsigned char const*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, unsigned char*, unsigned char*) */

int std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char*,void>
              (int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  _M_range_insert<unsigned_char*>();
  return *param_1 + (param_2 - iVar1);
}
