// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 read、__errno_location、strerror、FUN_000204c8、d，使用字符串 "rfkill: Event read failed: %s"，并访问全局量 LAB_000eabe0，根据条件分支处理。
// 名称：FUN_000eab6c
// 地址：0xeab6c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000eab6c(undefined4 param_1,undefined4 *param_2)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  int local_18;
  undefined1 local_14;
  char local_13;
  char local_12;
  char local_11;

  sVar1 = read(param_2[1],&local_18,8);
  if (sVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_000204c8(5,"rfkill: Event read failed: %s",pcVar3);
    return;
  }
  if (sVar1 != 8) {
    FUN_000204c8(2,"rfkill: Unexpected event size %d (expected %d)",sVar1,8);
    return;
  }
  if (local_13 != '\x02') {
    return;
  }
  if (local_18 != param_2[3]) {
    return;
  }
  FUN_000204c8(2,"rfkill: event: idx=%u type=%d op=%u soft=%u hard=%u",local_18,local_14,2,local_12,
               local_11);
  if (local_11 == '\0') {
    if (local_12 == '\0') {
      FUN_000204c8(3,"rfkill: WLAN unblocked");
      iVar6 = 0;
      goto LAB_000eabe0;
    }
    pcVar3 = "rfkill: WLAN soft blocked";
  }
  else {
    pcVar3 = "rfkill: WLAN hard blocked";
  }
  iVar6 = 1;
  FUN_000204c8(3,pcVar3);
LAB_000eabe0:
  if (param_2[2] != iVar6) {
    puVar4 = (undefined4 *)*param_2;
    param_2[2] = iVar6;
    if (iVar6 == 0) {
      pcVar5 = (code *)puVar4[6];
    }
    else {
      pcVar5 = (code *)puVar4[5];
    }
    (*pcVar5)(*puVar4);
  }
  return;
}
