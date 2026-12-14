// 功能：实现 UI_destroy_method：清理、释放相关资源或注销对象；调用 CRYPTO_free。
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
