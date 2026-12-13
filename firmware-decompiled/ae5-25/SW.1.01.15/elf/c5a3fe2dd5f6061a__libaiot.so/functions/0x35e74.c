// 功能：功能未能确认；可见对 core_log、core_log1 的调用。
// 名称：aiot_mqtt_connect
// 地址：0x35e74
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int aiot_mqtt_connect(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_1c;
  undefined4 uStack_18;

  if (param_1 == (int *)0x0) {
    iVar2 = -0x101;
  }
  else {
    local_1c = param_2;
    uStack_18 = param_3;
    iVar1 = (**(code **)(*param_1 + 8))();
    if ((char)param_1[0x21] == '\0') {
      iVar2 = -0x109;
    }
    else {
      FUN_00034766(param_1);
      *(undefined1 *)((int)param_1 + 0x83) = 0;
      core_log(*param_1,0xfffffced,"MQTT user calls aiot_mqtt_connect api, connect\r\n");
      (**(code **)(*param_1 + 0x30))(param_1[0x26]);
      (**(code **)(*param_1 + 0x30))(param_1[0x27]);
      iVar2 = FUN_00034ddc(param_1);
      (**(code **)(*param_1 + 0x34))(param_1[0x27]);
      (**(code **)(*param_1 + 0x34))(param_1[0x26]);
      if (iVar2 == -0x30b) {
        iVar2 = 0;
        local_1c = (**(code **)(*param_1 + 8))();
        local_1c = local_1c - iVar1;
        core_log1(*param_1,0xfffffced,"MQTT connect success in %d ms\r\n",&local_1c);
        FUN_00034dc4(param_1);
      }
      else {
        DAT_000559c8 = iVar2;
        FUN_00034d38(param_1,0);
      }
      FUN_0003478c(param_1);
    }
  }
  return iVar2;
}
