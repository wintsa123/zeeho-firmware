// 功能：功能未能确认；可见对 open、__errno_location 的调用。
// 名称：FUN_000dbde8
// 地址：0xdbde8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000dbde8(char *param_1,uint param_2)

{
  int __fd;
  int *piVar1;
  char *pcVar2;
  ssize_t sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char acStack_90 [128];

  __fd = open(param_1,2);
  if (__fd < 0) {
    piVar1 = __errno_location();
    if (*piVar1 == 2) {
      uVar4 = 2;
      uVar5 = 0;
    }
    else {
      uVar4 = 5;
      uVar5 = 0xffffffff;
    }
    pcVar2 = strerror(*piVar1);
    FUN_000204c8(uVar4,"nl80211: Failed to open %s: %s",param_1,pcVar2);
  }
  else {
    snprintf(acStack_90,0x80,"%u\n",param_2);
    sVar3 = write(__fd,acStack_90,2);
    if (sVar3 < 0) {
      piVar1 = __errno_location();
      uVar5 = 0xffffffff;
      pcVar2 = strerror(*piVar1);
      FUN_000204c8(5,"nl80211: Failed to write to %s: %s",param_1,pcVar2);
    }
    else {
      uVar5 = 0;
    }
    close(__fd);
  }
  return uVar5;
}
