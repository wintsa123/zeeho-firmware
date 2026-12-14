// 功能：若给定函数指针不等于默认值则返回该指针，否则返回空。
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
