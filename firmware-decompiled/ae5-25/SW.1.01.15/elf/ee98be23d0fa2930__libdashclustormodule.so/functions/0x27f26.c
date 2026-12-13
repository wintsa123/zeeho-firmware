// 功能：功能未能确认；可见对 _Vector_base 的调用。
// 名称：Destruct
// 地址：0x27f26
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<unsigned char, std::allocator<unsigned
   char> >, true>::Destruct(void*) */

void QtMetaTypePrivate::
     QMetaTypeFunctionHelper<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>::
     Destruct(void *param_1)

{
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base(param_1);
  return;
}
