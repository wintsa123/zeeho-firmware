// 功能：通过过程链接表转发对 __sanitizer::real_pthread_create 的调用。
// 名称：real_pthread_create
// 地址：0x145d8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __sanitizer::real_pthread_create
               (void *param_1,void *param_2,_func_void_ptr_void_ptr *param_3,void *param_4)

{
  real_pthread_create(param_1,param_2,param_3,param_4);
  return;
}
