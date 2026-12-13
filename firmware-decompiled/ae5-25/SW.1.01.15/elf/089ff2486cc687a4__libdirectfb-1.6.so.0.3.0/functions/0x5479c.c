// 功能：功能未能确认；可见对 dfb_layer_at 的调用。
// 名称：dfb_layer_at_translated
// 地址：0x5479c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_layer_at_translated(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(dfb_config + 0xb0);
  if ((0 < iVar1) && (iVar1 < DAT_000c0c5c)) {
    if (param_1 == 0) {
      param_1 = iVar1;
    }
    else if (iVar1 == param_1) {
      param_1 = 0;
    }
  }
  dfb_layer_at(param_1);
  return;
}
