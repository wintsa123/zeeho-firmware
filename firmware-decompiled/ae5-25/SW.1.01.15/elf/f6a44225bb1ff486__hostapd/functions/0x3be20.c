// 功能：功能未能确认；可见对 setsockopt、__errno_location 的调用。
// 名称：FUN_0003be20
// 地址：0x3be20
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0003be20(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 local_c;

  local_c = 0;
  iVar1 = setsockopt(param_1,0,10,&local_c,4);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_000337a0(5,"RADIUS: Failed to set IP_MTU_DISCOVER: %s",pcVar3);
  }
  return iVar1;
}
