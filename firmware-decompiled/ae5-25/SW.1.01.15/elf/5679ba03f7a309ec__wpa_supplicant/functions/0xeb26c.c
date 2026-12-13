// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// 名称：FUN_000eb26c
// 地址：0xeb26c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000eb26c(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;

  iVar1 = ioctl(param_1,0x89a1,param_2);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_000204c8(2,"Could not remove bridge %s: %s",param_2,pcVar3);
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
