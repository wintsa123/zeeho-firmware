// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：UI_destroy_method
// 地址：0x217d3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void UI_destroy_method(UI_METHOD *ui_method)

{
  CRYPTO_free(*(void **)ui_method);
  *(undefined4 *)ui_method = 0;
  CRYPTO_free(ui_method);
  return;
}
