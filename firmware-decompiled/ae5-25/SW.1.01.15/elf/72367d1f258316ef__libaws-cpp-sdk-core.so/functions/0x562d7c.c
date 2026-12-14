// 功能：设置当前线程的最后错误码并通知处理器：写入 TLS 错误码后，若存在线程局部处理器则用其上下文调用，否则回退到全局错误处理器及其用户数据。
// 名称：aws_raise_error_private
// 地址：0x562d7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_raise_error_private(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 uVar4;

  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006709c8);
  *puVar1 = param_1;
  piVar2 = (int *)__tls_get_addr(&PTR_006709d0);
  pcVar3 = DAT_006929e0;
  if (*piVar2 == 0) {
    if (DAT_006929e0 != (code *)0x0) {
      puVar1 = (undefined4 *)__tls_get_addr(&PTR_006709c8);
      (*pcVar3)(*puVar1,DAT_006929e4);
    }
  }
  else {
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006709d0);
    pcVar3 = (code *)*puVar1;
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_006709c8);
    uVar4 = *puVar1;
    puVar1 = (undefined4 *)__tls_get_addr(&PTR_00670d98);
    (*pcVar3)(uVar4,*puVar1);
  }
  return;
}
