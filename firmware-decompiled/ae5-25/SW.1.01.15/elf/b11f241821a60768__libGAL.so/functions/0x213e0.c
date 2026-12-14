// 功能：实现 gcoSURF_SetClipping：设置、写入或发送数据；调用 gcoHAL_Get2DEngine、gco2D_SetClipping、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_SetClipping
// 地址：0x213e0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_SetClipping(int param_1)

{
  int iVar1;
  undefined4 local_14 [2];

  DAT_00055534 = DAT_00055534 + 1;
  iVar1 = gcoHAL_Get2DEngine(0,local_14);
  if (-1 < iVar1) {
    iVar1 = gco2D_SetClipping(local_14[0],param_1 + 0x18);
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055534 = DAT_00055534 + 1;
  return iVar1;
}
