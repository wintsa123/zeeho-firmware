// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// 名称：FUN_0003c438
// 地址：0x3c438
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c438(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 4);
  FUN_0003bdec();
  iVar1 = socket(2,2,0);
  *(int *)(param_1 + 8) = iVar1;
  if (-1 < iVar1) {
    FUN_0003be20();
  }
  else {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_000337a0(3,"RADIUS: socket[PF_INET,SOCK_DGRAM]: %s",pcVar3);
  }
  iVar4 = socket(10,2,0);
  *(int *)(param_1 + 0x10) = iVar4;
  if (iVar4 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_000337a0(3,"RADIUS: socket[PF_INET6,SOCK_DGRAM]: %s",pcVar3);
    if (-1 >= iVar1) {
      return 0xffffffff;
    }
  }
  FUN_0003bf60(param_1,*(undefined4 *)(iVar5 + 8),0,*(undefined4 *)(param_1 + 8),
               *(undefined4 *)(param_1 + 0x10),1);
  if (((*(int *)(param_1 + 8) < 0) ||
      (iVar1 = FUN_00032408(*(int *)(param_1 + 8),0x3bb21,param_1,0), iVar1 == 0)) &&
     ((*(int *)(param_1 + 0x10) < 0 ||
      (iVar1 = FUN_00032408(*(int *)(param_1 + 0x10),0x3bb21,param_1,0), iVar1 == 0)))) {
    return 0;
  }
  FUN_000337a0(3,"RADIUS: Could not register read socket for authentication server");
  FUN_0003bdec(param_1);
  return 0xffffffff;
}
