// 功能：功能未能确认；可见对 CsrAbcspUartTxBufGet 的调用。
// 名称：FUN_00033724
// 地址：0x33724
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_00033724(void)

{
  if (CsrAbcspInstanceData._292_4_ == 0) {
    CsrAbcspInstanceData._292_4_ = CsrAbcspUartTxBufGet();
    CsrAbcspInstanceData._288_4_ = 0;
  }
  return CsrAbcspInstanceData._292_4_ - CsrAbcspInstanceData._288_4_;
}
