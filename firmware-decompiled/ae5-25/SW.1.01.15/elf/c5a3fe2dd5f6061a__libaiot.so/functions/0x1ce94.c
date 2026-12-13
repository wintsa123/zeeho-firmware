// 功能：功能未能确认；可见对 core_sprintf、_ota_publish_base 的调用。
// 名称：aiot_ota_report_version_ext
// 地址：0x1ce94
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 aiot_ota_report_version_ext(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  char *local_24;
  int iStack_20;
  undefined *local_1c;

  if (param_1 == 0) {
    uVar1 = 0xfffff6ed;
  }
  else if (param_4 == 0) {
    uVar1 = 0xfffff6ec;
  }
  else if (param_2 == 0) {
    uVar1 = 0xfffff6eb;
  }
  else if (param_3 == 0) {
    uVar1 = 0xfffff6ea;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 == 0) {
      uVar1 = 0xfffff6e9;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      local_24 = "{\"version\":\"";
      local_1c = &DAT_000392c2;
      iStack_20 = param_4;
      core_sprintf(iVar2,&local_28,"%s%s%s",&local_24,3,&DAT_00039116);
      uVar1 = _ota_publish_base(iVar3,"/ota/device/inform",param_2,param_3,0,local_28);
      (**(code **)(iVar2 + 4))(local_28);
    }
  }
  return uVar1;
}
