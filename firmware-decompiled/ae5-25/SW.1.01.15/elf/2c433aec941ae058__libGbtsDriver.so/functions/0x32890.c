// 功能：功能未能确认；可见对 CsrAbcspTxMsgTaken 的调用。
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
