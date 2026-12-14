// 功能：实现 SetContinuousTx：设置、写入或发送数据；调用 PhySetTxPowerLevel、hal_mpt_SetContinuousTx。
// 名称：SetContinuousTx
// 地址：0x1190b0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void SetContinuousTx(undefined4 param_1,undefined4 param_2)

{
  PhySetTxPowerLevel();
  hal_mpt_SetContinuousTx(param_1,param_2);
  return;
}
