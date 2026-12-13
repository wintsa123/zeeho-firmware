// 功能：通过过程链接表转发对 UI_free 的调用。
// 名称：UI_free
// 地址：0xe9128
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void UI_free(UI *ui)

{
  UI_free(ui);
  return;
}
