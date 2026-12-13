// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xfab40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::vector(std::initializer_list<unsigned
   char>, std::allocator<unsigned char> const&) */

vector<unsigned_char,std::allocator<unsigned_char>> * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;
  char cVar2;

  cVar2 = param_3 == (uchar *)0x0;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  if ((int)param_3 < 0) {
    std::__throw_length_error("cannot create std::vector larger than max_size()");
    _Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
    __cxa_end_cleanup();
  }
  if (cVar2 == '\0') {
    puVar1 = operator_new((uint)param_3);
  }
  else {
    puVar1 = param_3;
  }
  *(uchar **)this = puVar1;
  *(uchar **)(this + 8) = param_3 + (int)puVar1;
  puVar1 = __copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>
                     (param_2,param_2 + (int)param_3,puVar1);
  *(uchar **)(this + 4) = puVar1;
  return this;
}
