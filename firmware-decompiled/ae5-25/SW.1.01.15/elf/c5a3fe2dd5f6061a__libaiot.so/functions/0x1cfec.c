// 功能：实现 aiot_download_report_progress：处理相关业务逻辑；调用 core_int2str、core_sprintf、_ota_publish_base，使用字符串 "%s%s%s"，并访问全局量 DAT_000392b8，根据条件分支处理。
// 名称：aiot_download_report_progress
// 地址：0x1cfec
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 aiot_download_report_progress(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uStack_2d;
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  undefined4 *puStack_20;
  undefined *local_1c;
  int iStack_18;
  undefined *local_14;

  local_2c = 0;
  if (param_1 == 0) {
    uVar5 = 0xfffff6e8;
  }
  else {
    iVar4 = *(int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 8) == 0) {
      uVar5 = 0xfffff6e7;
    }
    else {
      core_int2str(param_2,&local_2c,&uStack_2d);
      iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x24);
      if (iVar2 == 0) {
        local_1c = &DAT_000392b8;
        uVar5 = 3;
        pcVar3 = "%s%s%s";
      }
      else {
        local_1c = &DAT_000392a1;
        local_14 = &DAT_000392c2;
        uVar5 = 5;
        pcVar3 = "%s%s%s%s%s";
        iStack_18 = iVar2;
      }
      local_24 = "{\"step\":\"";
      puStack_20 = &local_2c;
      core_sprintf(iVar4,&local_28,pcVar3,&local_24,uVar5,&DAT_00039116);
      puVar1 = *(undefined4 **)(param_1 + 8);
      uVar5 = _ota_publish_base(puVar1[10],"/ota/device/progress",*puVar1,puVar1[1],0,local_28);
      (**(code **)(iVar4 + 4))(local_28);
    }
  }
  return uVar5;
}
