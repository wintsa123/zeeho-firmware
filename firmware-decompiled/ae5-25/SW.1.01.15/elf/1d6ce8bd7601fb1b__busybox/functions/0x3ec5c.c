// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911ba、FUN_000902b2、FUN_000902d4、FUN_0001c31c、FUN_00080d34，使用字符串 "standby"，并访问全局量 DAT_000ac4ff，根据条件分支处理。
// 名称：FUN_0003ec5c
// 地址：0x3ec5c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ec5c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r5;
  uint uVar7;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  char *local_4c;
  undefined4 local_48;
  int local_44 [11];

  local_48 = 0;
  local_4c = "standby";
  uVar1 = FUN_000911ba(param_2,"^alud:m:s:t:",&DAT_000ac4ff,&local_48,&local_4c,&local_50,&local_54)
  ;
  if ((uVar1 & 6) == 0) {
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = uVar1 & 4;
  }
  if ((uVar1 & 0x20) == 0) {
    local_58 = FUN_000902b2(local_54);
  }
  else {
    unaff_r5 = FUN_000902d4(local_50);
  }
  if (uVar7 == 0xffffffff) {
    uVar7 = FUN_0001c31c();
  }
  FUN_00080d34(&DAT_000ad026);
  uVar2 = FUN_0001c2a4(&local_48,0);
  iVar3 = FUN_0008b8ec(local_4c,&LAB_000b8560_1);
  if ((iVar3 != 0) && (iVar3 = FUN_0003ec18(local_48), iVar3 == 0)) {
    pcVar4 = "%s not enabled for wakeup events";
    uVar2 = local_48;
LAB_0003ecd0:
                    /* WARNING: Subroutine does not return */
    FUN_000974c8(pcVar4,uVar2);
  }
  iVar3 = FUN_0009e9e4(0);
  FUN_0001c26c(local_44,uVar2);
  iVar5 = FUN_0001c228(local_44,uVar7);
  if ((uVar1 & 0x40) == 0) {
    local_58 = unaff_r5 + 1 + iVar5;
  }
  else {
    local_58 = (iVar5 - iVar3) + local_58;
    if (local_58 < iVar5) {
      uVar2 = FUN_0009e7f4(&local_58);
      pcVar4 = "time doesn\'t go backward to %s";
      goto LAB_0003ecd0;
    }
  }
  FUN_0003eb98(uVar2,&local_58);
  FUN_0009ef9e();
  pcVar4 = local_4c;
  uVar6 = FUN_0009e7f4(&local_58);
  FUN_0008a950("wakeup from \"%s\" at %s",pcVar4,uVar6);
  FUN_00097222();
  FUN_0008d7fc(10000);
  pcVar4 = local_4c;
  iVar3 = FUN_0008b8ec(local_4c,&LAB_000b8560_1);
  if (iVar3 == 0) {
    do {
      iVar3 = FUN_00097164(uVar2,local_44,4);
      if (iVar3 < 0) {
        FUN_000977ac("rtc read");
        break;
      }
    } while (-1 < local_44[0] << 0x1a);
  }
  else {
    uVar6 = FUN_0009777e("/sys/power/state",1);
    FUN_0009774c(uVar6,pcVar4);
    FUN_0009ea74(uVar6);
  }
  FUN_00097786(uVar2,0x7002,0,"RTC_AIE_OFF");
  return 0;
}
