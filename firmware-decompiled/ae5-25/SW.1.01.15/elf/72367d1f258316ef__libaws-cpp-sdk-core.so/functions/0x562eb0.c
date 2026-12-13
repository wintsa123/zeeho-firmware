// 功能：功能未能确认；可见对 __tls_get_addr 的调用。
// 名称：aws_set_thread_local_error_handler_fn
// 地址：0x562eb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_set_thread_local_error_handler_fn(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006709d0);
  uVar2 = *puVar1;
  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006709d0);
  *puVar1 = param_1;
  puVar1 = (undefined4 *)__tls_get_addr(&PTR_00670d98);
  *puVar1 = param_2;
  return uVar2;
}
