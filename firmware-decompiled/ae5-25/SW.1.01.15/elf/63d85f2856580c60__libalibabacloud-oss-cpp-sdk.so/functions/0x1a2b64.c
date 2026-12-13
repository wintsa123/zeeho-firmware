// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x1a2b64
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::vector(unsigned int,
   std::allocator<unsigned char> const&) */

vector<unsigned_char,std::allocator<unsigned_char>> * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uint param_1,allocator *param_2
          )

{
  uint uVar1;

  uVar1 = _S_check_init_len(param_1,param_2);
  _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this,uVar1,param_2);
  _M_default_initialize(this,param_1);
  return this;
}
