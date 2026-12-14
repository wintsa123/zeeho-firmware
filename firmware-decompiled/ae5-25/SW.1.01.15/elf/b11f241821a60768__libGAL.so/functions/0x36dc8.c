// 功能：实现 gcoOS_SetProfileSetting：设置、写入或发送数据；调用 strlen、gcoOS_DeviceControl，根据条件分支处理，返回处理结果。
// 名称：gcoOS_SetProfileSetting
// 地址：0x36dc8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_SetProfileSetting(undefined4 param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 local_150 [8];
  undefined4 local_130;

  sVar1 = strlen(param_3);
  if (sVar1 < 0x80) {
    local_150[0] = 0x18;
    local_130 = param_2;
    uVar2 = gcoOS_DeviceControl(0,30000,local_150,0x140,local_150,0x140);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
