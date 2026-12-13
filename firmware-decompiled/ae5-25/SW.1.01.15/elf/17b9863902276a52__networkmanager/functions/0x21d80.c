// 功能：功能未能确认；可见对 unlink、__errno_location 的调用。
// 名称：FUN_00021d80
// 地址：0x21d80
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int FUN_00021d80(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 auStack_28 [24];

  FUN_00017c9c(auStack_28,"WifiConfig","WifiConfig","clearSupplicantApCfg",0);
  iVar1 = unlink(*(char **)(param_1 + 0x60));
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"WifiConfig","Clear supplicant ap config fail, ErrorType:%s",pcVar3);
  }
  FUN_00017d80(auStack_28);
  return iVar1;
}
