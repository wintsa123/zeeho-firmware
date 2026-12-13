// 功能：功能未能确认；可见对 _M_get_Tp_allocator 的调用。
// 名称：_M_default_initialize
// 地址：0x1a2e7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::_M_default_initialize(unsigned int)
    */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_default_initialize
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uint param_1)

{
  allocator *paVar1;
  uchar *puVar2;

  puVar2 = *(uchar **)this;
  paVar1 = (allocator *)
           _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                     ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
  puVar2 = __uninitialized_default_n_a<unsigned_char*,unsigned_int,unsigned_char>
                     (puVar2,param_1,paVar1);
  *(uchar **)(this + 4) = puVar2;
  return;
}
