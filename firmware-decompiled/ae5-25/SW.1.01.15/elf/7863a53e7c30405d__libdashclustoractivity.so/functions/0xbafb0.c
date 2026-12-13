// 功能：功能未能确认；可见对 vector 的调用。
// 名称：Create
// 地址：0xbafb0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<unsigned char, std::allocator<unsigned
   char> >, true>::Create(void const*) */

vector<unsigned_char,std::allocator<unsigned_char>> *
QtMetaTypePrivate::
QMetaTypeFunctionHelper<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>::Create
          (void *param_1)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *this;

  if (param_1 == (void *)0x0) {
    this = operator_new(0xc);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  else {
    this = operator_new(0xc);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(this,param_1);
  }
  return this;
}
