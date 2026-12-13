// 功能：功能未能确认。
// 名称：GetNotDefaultOrNull
// 地址：0xba2e6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GetNotDefaultOrNull(void (*)(), void (*)()) */

_func_void * testing::internal::GetNotDefaultOrNull(_func_void *param_1,_func_void *param_2)

{
  if (param_1 == param_2) {
    param_1 = (_func_void *)0x0;
  }
  return param_1;
}
