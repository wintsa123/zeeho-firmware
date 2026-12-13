// 功能：功能未能确认；可见对 _M_get_Tp_allocator 的调用。
// 名称：_M_erase_at_end
// 地址：0x1a5334
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::_M_erase_at_end(unsigned char*) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_erase_at_end
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uchar *param_1)

{
  allocator *paVar1;
  uchar *puVar2;

  if (*(uchar **)(this + 4) != param_1) {
    puVar2 = *(uchar **)(this + 4);
    paVar1 = (allocator *)
             _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
    _Destroy<unsigned_char*,unsigned_char>(param_1,puVar2,paVar1);
    *(uchar **)(this + 4) = param_1;
  }
  return;
}
