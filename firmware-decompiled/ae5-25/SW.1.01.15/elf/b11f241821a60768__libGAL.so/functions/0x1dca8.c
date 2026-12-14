// 功能：实现 gco2D_SetTargetGlobalColorAdvanced：设置、写入或发送数据；调用 gcoHAL_IsFeatureAvailable，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_SetTargetGlobalColorAdvanced
// 地址：0x1dca8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetTargetGlobalColorAdvanced(int param_1,undefined4 param_2)

{
  int iVar1;

  DAT_00055520 = DAT_00055520 + 1;
  iVar1 = gcoHAL_IsFeatureAvailable(0,0xe);
  if (iVar1 == 1) {
    DAT_00055520 = DAT_00055520 + 1;
    *(undefined4 *)(*(int *)(param_1 + 0x20) * 0x2c0 + param_1 + 0x2b0) = param_2;
    return 0;
  }
  DAT_00055520 = DAT_00055520 + 1;
  return 0xfffffff3;
}
