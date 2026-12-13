// 功能：通过过程链接表转发对 Aws::Utils::ComponentRegistry::RegisterComponent 的调用。
// 名称：RegisterComponent
// 地址：0x1bbbdc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Aws::Utils::ComponentRegistry::RegisterComponent
               (char *param_1,void *param_2,_func_void_void_ptr_longlong *param_3)

{
  RegisterComponent(param_1,param_2,param_3);
  return;
}
