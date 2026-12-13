// 功能：功能未能确认；可见对 forced_memzero、_rtw_mfree 的调用。
// 名称：bin_clear_free
// 地址：0x66cee
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void bin_clear_free(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  forced_memzero();
  _rtw_mfree(param_1,param_2);
  return;
}
