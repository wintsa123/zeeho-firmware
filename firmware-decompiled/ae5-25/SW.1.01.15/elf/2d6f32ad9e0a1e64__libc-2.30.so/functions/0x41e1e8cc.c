// 功能：功能未能确认；可见对 strpbrk 的调用。
// 名称：FUN_41e1e8cc
// 地址：0x41e1e8cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e1e8cc(undefined4 *param_1)

{
  char *pcVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 1;
  }
  pcVar1 = (char *)*param_1;
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return 1;
    }
    pcVar1 = strpbrk(pcVar1,":\n,");
    if (pcVar1 != (char *)0x0) break;
    param_1 = param_1 + 1;
    pcVar1 = (char *)*param_1;
  }
  return 0;
}
