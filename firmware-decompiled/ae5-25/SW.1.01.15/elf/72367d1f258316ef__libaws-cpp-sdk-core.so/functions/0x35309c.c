// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x35309c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, Aws::Crt::StlAllocator<unsigned char> >::~vector() */

vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> * __thiscall
std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::~vector
          (vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *this)

{
  StlAllocator *pSVar1;
  uchar *puVar2;
  uchar *puVar3;

  puVar2 = *(uchar **)(this + 4);
  puVar3 = *(uchar **)(this + 8);
  pSVar1 = (StlAllocator *)
           _Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_M_get_Tp_allocator
                     ((_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *)this);
  _Destroy<unsigned_char*,Aws::Crt::StlAllocator<unsigned_char>>(puVar2,puVar3,pSVar1);
  _Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *)this);
  return this;
}
