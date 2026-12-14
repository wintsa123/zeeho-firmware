// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrAbcspTxSlipSendBuf，返回处理结果。
// 名称：FUN_00032864
// 地址：0x32864
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

bool FUN_00032864(undefined1 param_1)

{
  int iVar1;
  undefined1 local_9 [5];

  local_9[0] = param_1;
  iVar1 = CsrAbcspTxSlipSendBuf(local_9,1);
  return iVar1 == 1;
}
