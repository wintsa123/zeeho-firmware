// 功能：执行 Qt 元类型实例的析构处理。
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
