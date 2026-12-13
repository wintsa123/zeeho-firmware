// 功能：功能未能确认；可见对 _Vector_base 的调用。
// 名称：Delete
// 地址：0xba6b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<unsigned char, std::allocator<unsigned
   char> >, true>::Delete(void*) */

void QtMetaTypePrivate::
     QMetaTypeFunctionHelper<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>::Delete
               (void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base(param_1);
  operator_delete(param_1,0xc);
  return;
}
