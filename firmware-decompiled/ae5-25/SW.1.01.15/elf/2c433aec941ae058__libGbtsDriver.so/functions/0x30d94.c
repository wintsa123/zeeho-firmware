// 功能：功能未能确认；可见对 CsrAbcspCancelTconfTimer、CsrAbcspCancelTshyTimer 的调用。
// 名称：CsrAbcspBcspLeInit
// 地址：0x30d94
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspBcspLeInit(void)

{
  CsrAbcspCancelTconfTimer();
  CsrAbcspCancelTshyTimer();
  CsrAbcspInstanceData._4436_4_ = 0;
  CsrAbcspInstanceData._4440_2_ = 0;
  CsrAbcspInstanceData[0x115a] = 0;
  CsrAbcspInstanceData._4432_4_ = 1;
  CsrAbcspStartTshyTimer(&DAT_0003d090);
  FUN_00030990(1);
  CsrAbcspInstanceData._4444_4_ = 0;
  return;
}
