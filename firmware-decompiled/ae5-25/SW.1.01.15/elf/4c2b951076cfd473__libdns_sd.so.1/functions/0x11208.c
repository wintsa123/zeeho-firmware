// 功能：功能未能确认；可见对 free 的调用。
// 名称：TXTRecordDeallocate
// 地址：0x11208
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

void TXTRecordDeallocate(undefined4 *param_1)

{
  if (*(short *)(param_1 + 2) == 0) {
    return;
  }
  free((void *)*param_1);
  return;
}
