// 功能：功能未能确认；可见对 aws_mem_calloc、aws_mem_release 的调用。
// 名称：aws_tls_alpn_handler_new
// 地址：0x46f6fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_tls_alpn_handler_new(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)aws_mem_calloc(param_1,1,0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)aws_mem_calloc(param_1,1,8);
    if (puVar2 == (undefined4 *)0x0) {
      aws_mem_release(param_1,puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = param_2;
      puVar2[1] = param_3;
      puVar1[3] = puVar2;
      puVar1[1] = param_1;
      *puVar1 = &DAT_00674df8;
    }
  }
  return puVar1;
}
