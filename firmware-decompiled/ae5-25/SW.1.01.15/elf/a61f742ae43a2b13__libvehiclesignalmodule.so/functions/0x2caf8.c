// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：Destruct
// 地址：0x2caf8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<unsigned char, std::allocator<unsigned
   char> >, true>::Destruct(void*) */

void QtMetaTypePrivate::
     QMetaTypeFunctionHelper<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>::
     Destruct(void *param_1)

{
  if (*(void **)param_1 == (void *)0x0) {
    return;
  }
  operator_delete(*(void **)param_1);
  return;
}
