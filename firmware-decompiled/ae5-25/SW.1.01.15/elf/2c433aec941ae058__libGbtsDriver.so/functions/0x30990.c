// 功能：功能未能确认；可见对 CsrAbcspReqPumpTxMsgs 的调用。
// 名称：FUN_00030990
// 地址：0x30990
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00030990(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    CsrAbcspInstanceData[0x1151] = 1;
    break;
  case 2:
    CsrAbcspInstanceData[0x1152] = 1;
    break;
  case 3:
    CsrAbcspInstanceData[0x1153] = 1;
    break;
  case 4:
    CsrAbcspInstanceData[0x1154] = 1;
    break;
  default:
    goto switchD_0003099c_default;
  }
  CsrAbcspReqPumpTxMsgs();
switchD_0003099c_default:
  return;
}
