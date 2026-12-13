// 功能：执行 Qt 元类型实例的析构处理。
// 名称：Destruct
// 地址：0x36c38
// 组件：libbluetoothmodule.so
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
