// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// 名称：FUN_000500fa
// 地址：0x500fa
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000500fa(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  piVar5 = (int *)*param_1;
  puVar7 = param_1;
  iVar1 = FUN_000494d0(piVar5[0x89]);
  FUN_0004fa80(param_1,piVar5[0x8a]);
  if ((((iVar1 == 0) && (iVar1 = FUN_000494d0(piVar5[0x8a]), iVar1 != 0)) &&
      (*(char *)((int)param_1 + 0x29) != '\0')) && ((*(byte *)((int)param_1 + 0x39) & 6) != 0)) {
    puVar6 = param_1 + 6;
    iVar4 = (int)param_1 + 0x29;
    FUN_000337a0(2,"nl80211: Add AP interface %s back into the bridge %s",puVar6,iVar4,puVar7,
                 param_2);
    iVar1 = FUN_00057e44(*(undefined4 *)(*piVar5 + 0x30),iVar4,puVar6);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_000337a0(4,"nl80211: Failed to add interface %s into bridge %s: %s",puVar6,iVar4,pcVar3);
    }
  }
  piVar5[0x8a] = 0;
  return;
}
