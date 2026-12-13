// 功能：QMetaType：注册 类型。
// 名称：registerType
// 地址：0x415a1bda
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::registerType(char const*, void (*)(void*), void* (*)(void const*)) */

void QMetaType::registerType
               (char *param_1,_func_void_void_ptr *param_2,_func_void_ptr_void_ptr *param_3)

{
  registerType(param_1,param_2,param_3,&DAT_415a384b,&LAB_415a3846_1,0,0,0);
  return;
}
