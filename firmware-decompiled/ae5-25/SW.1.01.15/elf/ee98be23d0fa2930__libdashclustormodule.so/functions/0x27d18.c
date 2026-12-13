// 功能：执行 Qt 元类型实例的析构处理。
// 名称：Destruct
// 地址：0x27d18
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<int, std::allocator<int> >,
   true>::Destruct(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<int,std::allocator<int>>,true>::Destruct
               (void *param_1)

{
  if (*(void **)param_1 == (void *)0x0) {
    return;
  }
  operator_delete(*(void **)param_1);
  return;
}
