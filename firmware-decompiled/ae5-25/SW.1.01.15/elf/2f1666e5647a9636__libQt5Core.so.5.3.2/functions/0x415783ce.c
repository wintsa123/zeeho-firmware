// 功能：功能未能确认；可见对 write、__errno_location 的调用。
// 名称：FUN_415783ce
// 地址：0x415783ce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

longlong FUN_415783ce(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;

  do {
    sVar1 = write(param_1,param_2,param_3);
    if (sVar1 != -1) break;
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return (longlong)sVar1;
}
