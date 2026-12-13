// 功能：功能未能确认；可见对 write、__errno_location 的调用。
// 名称：FUN_000163b4
// 地址：0x163b4
// 组件：init
// 反编译器：Ghidra 12.2

ssize_t FUN_000163b4(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;

  do {
    sVar1 = write(param_1,param_2,param_3);
    if (-1 < sVar1) {
      return sVar1;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return sVar1;
}
