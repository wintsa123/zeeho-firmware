// 功能：功能未能确认；可见对 _Vector_base 的调用。
// 名称：Destruct
// 地址：0xfa152
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<int, std::allocator<int> >,
   true>::Destruct(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<int,std::allocator<int>>,true>::Destruct
               (void *param_1)

{
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base(param_1);
  return;
}
