// 功能：实现 gco2D_SetMonochromeSource：设置、写入或发送数据；调用 gcoHAL_IsFeatureAvailable、FUN_000301d0、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_SetMonochromeSource
// 地址：0x1bf5c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gco2D_SetMonochromeSource
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;

  DAT_00055520 = DAT_00055520 + 1;
  iVar1 = gcoHAL_IsFeatureAvailable(0,0xbb);
  if (iVar1 == 1) {
    iVar1 = -0xd;
    DAT_00055520 = DAT_00055520 + 1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x20) * 0x2c0;
    iVar1 = FUN_000301d0(param_6,iVar2 + 0x264 + param_1,iVar2 + 0x268 + param_1,
                         iVar2 + 0x26c + param_1);
    if (iVar1 < 0) {
      *(undefined4 *)(iVar2 + param_1 + 0x28) = 3;
      gcoOS_DebugStatus2Name();
      DAT_00055520 = DAT_00055520 + 1;
      return iVar1;
    }
    param_1 = param_1 + iVar2;
    iVar1 = 0;
    *(undefined4 *)(param_1 + 0x234) = param_7;
    *(undefined4 *)(param_1 + 0x22c) = param_3;
    *(undefined4 *)(param_1 + 0x244) = param_5;
    *(undefined4 *)(param_1 + 0x238) = param_8;
    DAT_00055520 = DAT_00055520 + 1;
    *(undefined4 *)(param_1 + 0x228) = param_4;
    *(undefined4 *)(param_1 + 0x230) = param_2;
    *(undefined4 *)(param_1 + 0x38) = 100;
    *(undefined4 *)(param_1 + 0x248) = 1;
    *(undefined4 *)(param_1 + 0x28) = 1;
  }
  return iVar1;
}
