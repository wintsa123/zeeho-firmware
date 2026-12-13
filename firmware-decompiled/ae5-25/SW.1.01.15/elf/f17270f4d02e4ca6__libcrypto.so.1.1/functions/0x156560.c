// 功能：功能未能确认；可见对 CRYPTO_free_ex_data、CRYPTO_free 的调用。
// 名称：UI_destroy_method
// 地址：0x156560
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void UI_destroy_method(UI_METHOD *ui_method)

{
  if (ui_method == (UI_METHOD *)0x0) {
    return;
  }
  CRYPTO_free_ex_data(0xe,ui_method,(CRYPTO_EX_DATA *)(ui_method + 0x24));
  CRYPTO_free(*(void **)ui_method);
  *(undefined4 *)ui_method = 0;
  CRYPTO_free(ui_method);
  return;
}
