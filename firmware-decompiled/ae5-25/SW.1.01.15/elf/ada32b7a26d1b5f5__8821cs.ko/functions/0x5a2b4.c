// 功能：实现 rtw_sctx_chk_waring_status：处理相关业务逻辑；根据条件分支处理，返回处理结果。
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
