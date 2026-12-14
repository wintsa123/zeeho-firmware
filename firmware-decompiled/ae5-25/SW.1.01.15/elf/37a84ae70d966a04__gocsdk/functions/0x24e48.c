// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、stats、memset，使用字符串 "stop"，并访问全局量 DAT_000c0594，按多分支选择处理路径。
// 名称：FUN_00024e48
// 地址：0x24e48
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00024e48(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  bool bVar7;
  bool bVar8;
  char acStack_12c [256];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    if (param_2 == 0) {
      pcVar4 = "stop";
    }
    else {
      pcVar4 = "streaming";
    }
    __android_log_print(4,"goc_app","%s stats(%s)","send_a2dp_streaming",pcVar4);
  }
  if (cmd_is_playing != param_2) {
    memset(acStack_12c,0,0x100);
    read_device_info_by_addr(param_1,acStack_12c,0x100);
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      pcVar6 = "xiaomi";
      pcVar4 = strstr(acStack_12c,"xiaomi");
      if (pcVar4 == (char *)0x0) {
        pcVar6 = "NULL";
      }
      iVar2 = get_time_ms();
      uVar1 = DAT_000c0594;
      iVar2 = iVar2 - DAT_000c0594;
      iVar3 = get_time_ms();
      __android_log_print(4,"goc_app",
                          "device_info:%s _pause_key_time:%ld(%ld) _play_key_time:%ld(%ld)",pcVar6,
                          uVar1,iVar2,DAT_000c0598,iVar3 - DAT_000c0598);
    }
    bVar7 = DAT_000c059c != DAT_000c0598;
    if (bVar7) {
      DAT_000c059c = DAT_000c0598;
    }
    bVar8 = DAT_000c05a0 != DAT_000c0594;
    if (bVar8) {
      DAT_000c05a0 = DAT_000c0594;
    }
    if (param_2 == 0) {
      iVar2 = get_time_ms();
      if ((iVar2 - DAT_000c0598 < 0x9c5) || ((bVar8 && (DAT_000c0594 < DAT_000c0598))))
      goto LAB_00024eec;
      cmd_is_playing = 0;
    }
    else {
      iVar2 = get_time_ms();
      if (((iVar2 - DAT_000c0594 < 0x9c5) ||
          ((pcVar4 = strstr(acStack_12c,"xiaomi"), pcVar4 != (char *)0x0 &&
           (iVar2 = get_time_ms(), iVar2 - DAT_000c0594 < 0x1389)))) ||
         ((bVar7 && (DAT_000c0598 < DAT_000c0594)))) goto LAB_00024eec;
      cmd_is_playing = 1;
      uVar5 = FUN_0001f20c();
      switch(uVar5) {
      case 0x8410:
      case 0x8411:
      case 0x8412:
      case 0x8414:
      case 0x8415:
      case 0x8416:
        Bcm_Send_HCI_High_priority_Connection(1,param_1);
      }
      avrcp_get_current_pas_key(param_1);
    }
    FUN_00024ccc(param_1);
    FUN_00024dc8(param_1);
  }
LAB_00024eec:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
