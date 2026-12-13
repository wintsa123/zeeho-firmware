// 功能：功能未能确认；可见对 core_log 的调用。
// 名称：aiot_mqtt_disconnect
// 地址：0x35f38
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 aiot_mqtt_disconnect(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 local_14;
  undefined4 uStack_10;

  if (param_1 == (int *)0x0) {
    uVar2 = 0xfffffeff;
  }
  else if ((char)param_1[0x21] == '\0') {
    uVar2 = 0xfffffef7;
  }
  else {
    piVar3 = param_1;
    local_14 = param_2;
    uStack_10 = param_3;
    FUN_00034766();
    *(undefined1 *)((int)param_1 + 0x83) = 1;
    local_14 = CONCAT22(local_14._2_2_,0xe0);
    (**(code **)(*param_1 + 0x30))(param_1[0x26]);
    iVar1 = FUN_0003486c(param_1,&local_14,2,param_1[0x1c],piVar3);
    (**(code **)(*param_1 + 0x34))(param_1[0x26]);
    if ((iVar1 < 0) && (iVar1 != -0x206)) {
      (**(code **)(*param_1 + 0x30))(param_1[0x26]);
      (**(code **)(*param_1 + 0x30))(param_1[0x27]);
      if (param_1[1] != 0) {
        (**(code **)(*param_1 + 0x24))(param_1 + 1);
      }
      (**(code **)(*param_1 + 0x34))(param_1[0x27]);
      (**(code **)(*param_1 + 0x34))(param_1[0x26]);
    }
    (**(code **)(*param_1 + 0x30))(param_1[0x26]);
    (**(code **)(*param_1 + 0x30))(param_1[0x27]);
    if (param_1[1] != 0) {
      (**(code **)(*param_1 + 0x24))(param_1 + 1);
    }
    (**(code **)(*param_1 + 0x34))(param_1[0x27]);
    (**(code **)(*param_1 + 0x34))(param_1[0x26]);
    FUN_00034d38(param_1,0);
    core_log(*param_1,0xfffffcea,"MQTT user calls aiot_mqtt_disconnect api, disconnect\r\n");
    FUN_0003478c(param_1);
    uVar2 = 0;
  }
  return uVar2;
}
