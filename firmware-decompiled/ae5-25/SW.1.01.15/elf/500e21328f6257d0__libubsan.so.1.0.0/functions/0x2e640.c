// 功能：功能未能确认；可见对 close、__errno_location 的调用。
// 名称：__asan_backtrace_close
// 地址：0x2e640
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 __asan_backtrace_close(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = close(param_1);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    (*param_2)(param_3,"close",*piVar2);
    return 0;
  }
  return 1;
}
