// 功能：为 vector<unsigned char> 新分配的存储区默认初始化指定数量的元素（逐字节清零/默认构造），用于 resize 等扩容路径。
// 名称：_M_default_initialize
// 地址：0x3c0a94
// 组件：libaws-cpp-sdk-core.so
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
