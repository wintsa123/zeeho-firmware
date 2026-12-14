// 功能：实现 gco2D_SetYUVColorMode：设置、写入或发送数据；调用 gcoHAL_IsFeatureAvailable、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_SetYUVColorMode
// 地址：0x1dbe4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetYUVColorMode(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  DAT_00055520 = DAT_00055520 + 1;
  iVar1 = gcoHAL_IsFeatureAvailable(0,0x8b);
  if ((iVar1 == 1) &&
     (((iVar1 = gcoHAL_IsFeatureAvailable(0,0x6d), iVar1 == 1 &&
       (iVar1 = gcoHAL_IsFeatureAvailable(0,0xba), iVar1 != 1)) || (param_2 < 2)))) {
    if ((int)param_2 < 0) {
      uVar2 = 0;
      *(uint *)(param_1 + 0x1830) = param_2 & 0x7fffffff;
    }
    else {
      uVar2 = 0;
      *(uint *)(*(int *)(param_1 + 0x20) * 0x2c0 + param_1 + 0x25c) = param_2;
    }
  }
  else {
    uVar2 = 0xfffffff3;
  }
  gcoOS_DebugStatus2Name(uVar2);
  DAT_00055520 = DAT_00055520 + 1;
  return uVar2;
}
