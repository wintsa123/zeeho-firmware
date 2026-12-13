// 功能：功能未能确认。
// 名称：rtw_sctx_chk_waring_status
// 地址：0x5a2b4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_sctx_chk_waring_status(int param_1)

{
  if (param_1 - 1U < 10) {
    return (1 << (param_1 - 1U & 0xff) & 0x30dU) != 0;
  }
  return false;
}
