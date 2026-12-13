// 功能：功能未能确认；可见对 __errno_location、s2n_free_stacktrace 的调用。
// 名称：s2n_calculate_stacktrace
// 地址：0x4814a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_calculate_stacktrace(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_64 [80];
  int local_14;

  if (DAT_0068972c == '\x01') {
    piVar1 = __errno_location();
    local_14 = *piVar1;
    iVar2 = s2n_free_stacktrace();
    if (iVar2 < 0) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = backtrace(auStack_64,0x14);
      iVar2 = __tls_get_addr(&PTR_00670efc);
      *(undefined4 *)(iVar2 + 4) = uVar4;
      iVar2 = __tls_get_addr(&PTR_00670efc);
      uVar4 = backtrace_symbols(auStack_64,*(undefined4 *)(iVar2 + 4));
      puVar3 = (undefined4 *)__tls_get_addr(&PTR_00670efc);
      *puVar3 = uVar4;
      piVar1 = __errno_location();
      *piVar1 = local_14;
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
