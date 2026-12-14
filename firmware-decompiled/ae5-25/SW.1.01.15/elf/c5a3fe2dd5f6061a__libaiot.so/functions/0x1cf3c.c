// 功能：实现 aiot_ota_query_firmware：查询、读取或获取所需数据；调用 core_sprintf、core_mqtt_get_product_key、core_mqtt_get_device_name、_ota_publish_base，使用字符串 "{}"，并访问全局量 DAT_000392c2，根据条件分支处理。
// 名称：aiot_ota_query_firmware
// 地址：0x1cf3c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 aiot_ota_query_firmware(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_28;
  char *local_24;
  int iStack_20;
  undefined *local_1c;

  if (param_1 == 0) {
    uVar5 = 0xfffff6d8;
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 0x10) == 0) {
      local_24 = "{}";
      uVar5 = 1;
      pcVar2 = "%s";
    }
    else {
      local_24 = "{\"module\":\"";
      local_1c = &DAT_000392c2;
      uVar5 = 3;
      pcVar2 = "%s%s%s";
      iStack_20 = *(int *)(param_1 + 0x10);
    }
    core_sprintf(iVar3,&local_28,pcVar2,&local_24,uVar5,&DAT_00039116);
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    uVar5 = core_mqtt_get_product_key(uVar4);
    uVar1 = core_mqtt_get_device_name(*(undefined4 *)(param_1 + 0xc));
    uVar5 = _ota_publish_base(uVar4,&DAT_0003927b,uVar5,uVar1,"thing/ota/firmware/get",local_28);
    (**(code **)(iVar3 + 4))(local_28);
  }
  return uVar5;
}
