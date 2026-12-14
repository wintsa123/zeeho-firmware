// 功能：实现 SetSingleToneTx：设置、写入或发送数据；调用 PhySetTxPowerLevel、hal_mpt_SetSingleToneTx。
// 名称：SetSingleToneTx
// 地址：0x119088
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void SetSingleToneTx(undefined4 param_1,undefined4 param_2)

{
  PhySetTxPowerLevel();
  hal_mpt_SetSingleToneTx(param_1,param_2);
  return;
}
