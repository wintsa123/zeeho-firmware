// 功能：功能未能确认；可见对 __tls_get_addr、pthread_once 的调用。
// 名称：aws_thread_call_once
// 地址：0x56d160
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_thread_call_once(pthread_once_t *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined1 auStack_3c [52];

  piVar1 = (int *)__tls_get_addr(&PTR_006709d8);
  if (*piVar1 == 0) {
    piVar1 = (int *)__tls_get_addr(&PTR_006709d8);
    *piVar1 = (int)auStack_3c;
  }
  piVar1 = (int *)__tls_get_addr(&PTR_006709d8);
  *(undefined4 *)(*piVar1 + 0x18) = param_2;
  piVar1 = (int *)__tls_get_addr(&PTR_006709d8);
  *(undefined4 *)(*piVar1 + 0x1c) = param_3;
  pthread_once(param_1,FUN_0056d12a + 1);
  piVar1 = (int *)__tls_get_addr(&PTR_006709d8);
  if ((undefined1 *)*piVar1 == auStack_3c) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_006709d8);
    *puVar2 = 0;
  }
  return;
}
