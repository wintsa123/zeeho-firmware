// 功能：实现 gcoHAL_DestroyShBuffer：清理、释放相关资源或注销对象；调用 gcoOS_DeviceControl、gcoOS_DebugStatus2Name，操作全局量 DAT_00055504，返回处理结果。
// 名称：gcoHAL_DestroyShBuffer
// 地址：0x1afa8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoHAL_DestroyShBuffer(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_150 [8];
  undefined4 local_130;
  undefined4 local_128;
  undefined4 local_124;

  DAT_00055504 = DAT_00055504 + 1;
  local_130 = 1;
  local_124 = 0;
  local_150[0] = 0x3e;
  local_128 = param_1;
  uVar1 = gcoOS_DeviceControl(0,30000,local_150,0x140,local_150,0x140);
  gcoOS_DebugStatus2Name();
  DAT_00055504 = DAT_00055504 + 1;
  return uVar1;
}
