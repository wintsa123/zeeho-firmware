// 功能：功能未能确认；可见对 vsnprintf 的调用。
// 名称：FUN_000332d8
// 地址：0x332d8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

size_t FUN_000332d8(char *param_1,__gnuc_va_list param_2)

{
  size_t sVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  char acStack_420 [1028];

  sVar1 = vsnprintf(acStack_420,0x400,param_1,param_2);
  if (sVar1 == 0x400) {
    iVar3 = vsnprintf(acStack_420,1,param_1,param_2);
    if (iVar3 != 1) {
      return 0x400;
    }
  }
  else if (-1 < (int)sVar1) {
    return sVar1;
  }
  sVar1 = 0x400;
  do {
    sVar2 = sVar1;
    do {
      sVar1 = sVar2 * 2;
      __s = (char *)FUN_00030594(sVar1);
      if (__s == (char *)0x0) {
        return 0xffffffff;
      }
      sVar2 = vsnprintf(__s,sVar1,param_1,param_2);
      FUN_000305a8(__s);
    } while (sVar1 == sVar2);
  } while ((int)sVar2 < 0);
  return sVar2;
}
