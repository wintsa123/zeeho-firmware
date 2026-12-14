// 功能：实现 _ota_publish_base：设置、写入或发送数据；调用 core_sprintf、core_global_alink_id_next、core_int2str、strlen、aiot_mqtt_pub，使用字符串 "%s/%s/%s"，并访问全局量 DAT_00039116，根据条件分支处理。
// 名称：_ota_publish_base
// 地址：0x1cc90
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int _ota_publish_base(int *param_1,undefined *param_2,undefined4 *param_3,char *param_4,int param_5,
                     int param_6)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uStack_4d;
  int local_4c;
  char *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined *local_2c;
  undefined4 *puStack_28;
  char *local_24;
  int local_20;
  undefined *local_1c;

  local_4c = 0;
  local_48 = (char *)0x0;
  if (((param_3 == (undefined4 *)0x0) || (param_4 == (char *)0x0)) || (param_1 == (int *)0x0)) {
    iVar1 = -0x101;
  }
  else {
    iVar4 = *param_1;
    if (param_5 == 0) {
      pcVar3 = "%s/%s/%s";
      uVar5 = 3;
    }
    else {
      local_20 = param_5;
      pcVar3 = "%s/%s/%s/%s";
      uVar5 = 4;
    }
    local_2c = param_2;
    puStack_28 = param_3;
    local_24 = param_4;
    iVar1 = core_sprintf(iVar4,&local_4c,pcVar3,&local_2c,uVar5,&DAT_00039116);
    if (iVar1 == 0) {
      uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_40 = 0;
      local_3c = 0;
      iVar1 = core_global_alink_id_next(iVar4,&local_44);
      if (iVar1 == 0) {
        core_int2str(local_44,&local_40,&uStack_4d);
        local_2c = &DAT_0003922e;
        local_24 = ", \"params\":";
        local_20 = param_6;
        local_1c = &DAT_000392c3;
        puStack_28 = &local_40;
        iVar1 = core_sprintf(iVar4,&local_48,"%s%s%s%s%s",&local_2c,5,&DAT_00039116);
        pcVar3 = local_48;
        if (iVar1 == 0) {
          sVar2 = strlen(local_48);
          iVar1 = aiot_mqtt_pub(param_1,local_4c,pcVar3,sVar2,0);
        }
      }
    }
    if (local_4c != 0) {
      (**(code **)(iVar4 + 4))();
    }
    if (local_48 != (char *)0x0) {
      (**(code **)(iVar4 + 4))();
    }
    if (iVar1 != 0) {
      core_log(iVar4,0xfffff6fe,param_2);
    }
  }
  return iVar1;
}
