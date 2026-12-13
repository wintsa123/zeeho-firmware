// 功能：功能未能确认；可见对 read、__errno_location 的调用。
// 名称：FUN_00016360
// 地址：0x16360
// 组件：init
// 反编译器：Ghidra 12.2

ssize_t FUN_00016360(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;

  do {
    sVar1 = read(param_1,param_2,param_3);
    if (-1 < sVar1) {
      return sVar1;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return sVar1;
}
