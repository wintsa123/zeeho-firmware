// 功能：功能未能确认；可见对 rindex 的调用。
// 名称：FUN_41e08304
// 地址：0x41e08304
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e08304(undefined4 param_1,undefined4 *param_2)

{
  char *pcVar1;
  char *__s;

  if ((param_2 != (undefined4 *)0x0) && (__s = (char *)*param_2, __s != (char *)0x0)) {
    pcVar1 = rindex(__s,0x2f);
    if (pcVar1 != (char *)0x0) {
      __s = pcVar1 + 1;
    }
    program_invocation_name = *param_2;
    program_invocation_short_name = __s;
  }
  return;
}
