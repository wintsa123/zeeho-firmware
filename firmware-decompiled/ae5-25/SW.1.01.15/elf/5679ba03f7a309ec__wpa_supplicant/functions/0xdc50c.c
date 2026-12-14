// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252c2、FUN_000eb230、FUN_000dc450、__errno_location、strerror，使用字符串 "nl80211: Failed to add the bridge interface %…"，并访问全局量 LAB_000dc57c，根据条件分支处理。
// 名称：FUN_000dc50c
// 地址：0xdc50c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000dc50c(int *param_1,int param_2,char *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  char acStack_28 [16];

  FUN_000252c2(param_2 + 0x29,param_3,0x10);
  uVar1 = if_nametoindex(param_3);
  if (uVar1 == 0) {
    iVar2 = FUN_000eb230(*(undefined4 *)(*param_1 + 0x30),param_3);
    if (-1 < iVar2) {
      *(byte *)(param_2 + 0x39) = *(byte *)(param_2 + 0x39) | 8;
      uVar1 = if_nametoindex(param_3);
      FUN_000dc450(param_1,uVar1,param_1[0x11]);
      goto LAB_000dc57c;
    }
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    FUN_000204c8(5,"nl80211: Failed to add the bridge interface %s: %s",param_3,pcVar4);
LAB_000dc556:
    uVar5 = 0xffffffff;
  }
  else {
LAB_000dc57c:
    *(uint *)(param_2 + 0xc) = uVar1;
    iVar2 = FUN_000eb380(acStack_28,param_4);
    if (iVar2 == 0) {
      iVar2 = strcmp(acStack_28,param_3);
      if (iVar2 == 0) {
        *(byte *)(param_2 + 0x39) = *(byte *)(param_2 + 0x39) | 4;
        return 0;
      }
      FUN_000204c8(2,"nl80211: Removing interface %s from bridge %s",param_4,acStack_28);
      iVar2 = FUN_000eb314(*(undefined4 *)(*param_1 + 0x30),acStack_28,param_4);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        FUN_000204c8(5,"nl80211: Failed to remove interface %s from bridge %s: %s",param_4,
                     acStack_28,pcVar4);
        goto LAB_000dc556;
      }
    }
    FUN_000204c8(2,"nl80211: Adding interface %s into bridge %s",param_4,param_3);
    iVar2 = FUN_000eb2a4(*(undefined4 *)(*param_1 + 0x30),param_3,param_4);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      FUN_000204c8(4,"nl80211: Failed to add interface %s into bridge %s: %s",param_4,param_3,pcVar4
                  );
    }
    else {
      *(byte *)(param_2 + 0x39) = *(byte *)(param_2 + 0x39) | 2;
    }
    uVar5 = 0;
  }
  return uVar5;
}
