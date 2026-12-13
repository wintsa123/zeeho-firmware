// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x23a3d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<char, std::allocator<char> >::~vector() */

vector<char,std::allocator<char>> * __thiscall
std::vector<char,std::allocator<char>>::~vector(vector<char,std::allocator<char>> *this)

{
  allocator *paVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar2 = *(char **)this;
  pcVar3 = *(char **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<char,std::allocator<char>>::_M_get_Tp_allocator
                     ((_Vector_base<char,std::allocator<char>> *)this);
  _Destroy<char*,char>(pcVar2,pcVar3,paVar1);
  _Vector_base<char,std::allocator<char>>::~_Vector_base
            ((_Vector_base<char,std::allocator<char>> *)this);
  return this;
}
