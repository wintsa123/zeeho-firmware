// 功能：析构 _Temporary_value 对象。
// 名称：~_Temporary_value
// 地址：0x1a5784
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::_Temporary_value::~_Temporary_value()
    */

_Temporary_value * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_Temporary_value::~_Temporary_value
          (_Temporary_value *this)

{
  uchar *puVar1;
  allocator *paVar2;

  paVar2 = *(allocator **)this;
  puVar1 = (uchar *)_M_ptr(this);
  allocator_traits<std::allocator<unsigned_char>>::destroy<unsigned_char>(paVar2,puVar1);
  return this;
}
