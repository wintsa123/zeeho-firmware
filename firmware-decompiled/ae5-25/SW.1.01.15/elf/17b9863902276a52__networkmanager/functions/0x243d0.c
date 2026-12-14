// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、__android_log_print、operator_new、FUN_0001b1de、HierarchicalStateMachine::atomic::add，使用字符串 "SoftapController"，并访问全局量 PTR_FUN_0001a3ec_1_0003e3f0，根据条件分支处理。
// 名称：FUN_000243d0
// 地址：0x243d0
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_000243d0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  char *pcVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *local_48;
  int local_44;
  int *local_40;
  int local_3c;
  undefined1 auStack_38 [28];

  FUN_00017c9c(auStack_38,"SoftapController","SoftapController","hostapdEventNotifier",0);
  pcVar7 = (char *)((int)param_1 + 0xae);
  piVar16 = param_1 + 0x58;
  piVar15 = param_1 + 0x48;
  piVar14 = param_1 + 0x40;
  piVar13 = param_1 + 0x30;
  piVar11 = param_1 + 0x27;
  piVar10 = param_1 + 0x1e;
  piVar9 = param_1 + 6;
  iVar2 = param_1[5];
  iVar3 = param_1[4];
  iVar4 = param_1[3];
  iVar5 = param_1[1];
  iVar6 = *param_1;
  pcVar12 = pcVar7;
  __android_log_print(3,"SoftapController",
                      "[%s]-Hostapd Event, eventType:%d, wpaStates:%d, wfdEnabled:%d, wfdDeviceInfo:%d, wfdCtrlPort:%d, ssid:%s, bssid:%s, p2pDevAddr:%s, macAddr:%s, p2pDevName:%s, p2pPriDevType:%s, p2pSecDevType:%s, connFailReason:%s"
                      ,param_2[2],iVar6,iVar5,iVar4,iVar3,iVar2,piVar9,piVar10,piVar11,pcVar7,
                      piVar13,piVar14,piVar15,piVar16);
  if (*param_1 == 10) {
    if (*(char *)((int)param_1 + 0xae) != '\0') {
      puVar1 = operator_new(0x88);
      *puVar1 = &PTR_FUN_0001a3ec_1_0003e3f0;
      puVar1[2] = puVar1 + 4;
      puVar1[3] = 0;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 4) = 0;
      puVar1[8] = puVar1 + 10;
      puVar1[9] = 0;
      *(undefined1 *)(puVar1 + 10) = 0;
      puVar1[0xf] = puVar1 + 0x11;
      puVar1[0x10] = 0;
      puVar1[0xe] = 0;
      puVar1[0x15] = puVar1 + 0x17;
      puVar1[0x16] = 0;
      *(undefined1 *)(puVar1 + 0x11) = 0;
      *(undefined1 *)(puVar1 + 0x17) = 0;
      puVar1[0x1b] = 0;
      puVar1[0x1c] = puVar1 + 0x1e;
      puVar1[0x1d] = 0;
      *(undefined1 *)(puVar1 + 0x1e) = 0;
      FUN_0001b1de(&local_48,puVar1);
      std::__cxx11::string::operator=((string *)(local_44 + 8),pcVar7);
      uVar8 = *param_2;
      local_3c = local_44;
      local_40 = local_48;
      if (local_48 != (int *)0x0) {
        HierarchicalStateMachine::atomic::add(local_48,1);
      }
      HierarchicalStateMachine::StateMachine::sendMessage(uVar8,0x20,&local_40);
      HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::base>::putRef();
      FUN_0001cc88(&local_48);
      goto LAB_00024456;
    }
    pcVar7 = "WPA_CLI_AP_STA_CONNECTED event, Unreasonable parameters, Break!";
  }
  else {
    if (*param_1 != 0xb) goto LAB_00024456;
    if (*(char *)((int)param_1 + 0xae) != '\0') {
      puVar1 = operator_new(0x88);
      *puVar1 = &PTR_FUN_0001a3ec_1_0003e3f0;
      puVar1[2] = puVar1 + 4;
      puVar1[3] = 0;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 4) = 0;
      puVar1[8] = puVar1 + 10;
      puVar1[9] = 0;
      *(undefined1 *)(puVar1 + 10) = 0;
      puVar1[0xf] = puVar1 + 0x11;
      puVar1[0x10] = 0;
      puVar1[0xe] = 0;
      puVar1[0x15] = puVar1 + 0x17;
      puVar1[0x16] = 0;
      *(undefined1 *)(puVar1 + 0x11) = 0;
      *(undefined1 *)(puVar1 + 0x17) = 0;
      puVar1[0x1b] = 0;
      puVar1[0x1c] = puVar1 + 0x1e;
      puVar1[0x1d] = 0;
      *(undefined1 *)(puVar1 + 0x1e) = 0;
      FUN_0001b1de(&local_48,puVar1);
      std::__cxx11::string::operator=((string *)(local_44 + 8),pcVar7);
      uVar8 = *param_2;
      local_3c = local_44;
      local_40 = local_48;
      if (local_48 != (int *)0x0) {
        HierarchicalStateMachine::atomic::add(local_48,1);
      }
      HierarchicalStateMachine::StateMachine::sendMessage(uVar8,0x21,&local_40);
      HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::base>::putRef();
      FUN_0001cc88(&local_48);
      goto LAB_00024456;
    }
    pcVar7 = "WPA_CLI_AP_STA_DISCONNECTED event, Unreasonable parameters, Break!";
  }
  __android_log_print(6,"SoftapController",pcVar7,0,iVar6,iVar5,iVar4,iVar3,iVar2,piVar9,piVar10,
                      piVar11,pcVar12,piVar13,piVar14,piVar15,piVar16);
LAB_00024456:
  FUN_00017d80(auStack_38);
  return;
}
