// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 CsrAbcspUartTxBufGet，根据条件分支处理，返回处理结果。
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
