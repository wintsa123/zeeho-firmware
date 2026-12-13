// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x670c2
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::vector(std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

vector<unsigned_char,std::allocator<unsigned_char>> * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,vector *param_1)

{
  uchar *puVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)param_1;
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this,iVar2 - iVar3);
  puVar1 = __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>
                     (*(uchar **)param_1,*(uchar **)(param_1 + 4),*(uchar **)this);
  *(uchar **)(this + 4) = puVar1;
  return this;
}
