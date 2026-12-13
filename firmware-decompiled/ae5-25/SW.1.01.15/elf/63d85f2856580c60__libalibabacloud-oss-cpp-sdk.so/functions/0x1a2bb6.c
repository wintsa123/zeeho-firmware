// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x1a2bb6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001a2c1c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<unsigned char, std::allocator<unsigned char> >::vector(std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

vector<unsigned_char,std::allocator<unsigned_char>> * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,vector *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uchar *puVar4;
  undefined4 uVar5;
  allocator aaStack_1c [8];

  uVar1 = size((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  __gnu_cxx::__alloc_traits<std::allocator<unsigned_char>,unsigned_char>::_S_select_on_copy
            (aaStack_1c);
  _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this,uVar1,aaStack_1c);
  allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_1c);
  begin((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  uVar2 = end((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  uVar5 = *(undefined4 *)this;
  uVar3 = _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
  puVar4 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char*,unsigned_char>
                     (uVar3,uVar2,uVar5,uVar3);
  *(uchar **)(this + 4) = puVar4;
  return this;
}
