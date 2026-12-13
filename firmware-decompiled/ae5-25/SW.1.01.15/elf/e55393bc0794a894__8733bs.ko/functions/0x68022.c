// 功能：功能未能确认；可见对 _rtw_malloc 的调用。
// 名称：rtw_cbuf_alloc
// 地址：0x68022
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 * rtw_cbuf_alloc(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)_rtw_malloc((param_1 + 3) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar1[2] = param_1;
  }
  return puVar1;
}
