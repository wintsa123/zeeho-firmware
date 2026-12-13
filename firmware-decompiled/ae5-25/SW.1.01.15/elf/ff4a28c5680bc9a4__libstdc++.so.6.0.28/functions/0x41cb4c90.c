// 功能：功能未能确认；可见对 write、__errno_location 的调用。
// 名称：FUN_41cb4c90
// 地址：0x41cb4c90
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

size_t FUN_41cb4c90(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;
  size_t __n;

  __n = param_3;
  do {
    while (sVar1 = write(param_1,param_2,__n), sVar1 != -1) {
      __n = __n - sVar1;
      param_2 = (void *)((int)param_2 + sVar1);
      if (__n == 0) {
        return param_3;
      }
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return param_3 - __n;
}
