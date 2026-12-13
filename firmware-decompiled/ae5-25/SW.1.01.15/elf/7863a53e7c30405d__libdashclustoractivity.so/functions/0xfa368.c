// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xfa368
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::vector(unsigned int,
   std::allocator<unsigned char> const&) */

uint std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
               (uint param_1,allocator *param_2)

{
  _Vector_base<unsigned_char,std::allocator<unsigned_char>> *this;
  void *__s;
  undefined8 uVar1;

  uVar1 = CONCAT44(param_2,param_1);
  if ((int)param_2 < 0) {
    uVar1 = std::__throw_length_error("cannot create std::vector larger than max_size()");
  }
  this = (_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)uVar1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage
            (this,(uint)((ulonglong)uVar1 >> 0x20));
  __s = *(void **)param_1;
  if (param_2 != (allocator *)0x0) {
    memset(__s,0,(size_t)param_2);
  }
  *(allocator **)(param_1 + 4) = (allocator *)((int)__s + (int)param_2);
  return param_1;
}
