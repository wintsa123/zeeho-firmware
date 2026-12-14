// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrAbcspTxMsgTaken，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00032890
// 地址：0x32890
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00032890(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (CsrAbcspInstanceData[7] == '\x01') {
    CsrAbcspInstanceData[0x10] = (char)param_1 + CsrAbcspInstanceData[0x10];
    return;
  }
  CsrAbcspTxMsgTaken(CsrAbcspInstanceData._12_4_ + 4,param_1,0x674,CsrAbcspInstanceData,param_4);
  return;
}
