// 功能：将调用转交给 yield，不传入参数。
// 名称：rtw_pwctx_yield
// 地址：0x67206
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_pwctx_yield(void)

{
  yield();
  return;
}
