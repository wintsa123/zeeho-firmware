// 功能：功能未能确认；可见调用方 QRcode_encodeInput。
// 名称：FUN_41ea836e
// 地址：0x41ea836e
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41ea836e(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 0xc));
  free(*(void **)((int)param_1 + 0x10));
  free(*(void **)((int)param_1 + 0x14));
  free(param_1);
  return;
}
