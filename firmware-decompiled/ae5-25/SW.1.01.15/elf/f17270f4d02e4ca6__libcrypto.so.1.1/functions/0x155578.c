// 功能：调用 UI_new_method 并返回其结果。
// 名称：UI_new
// 地址：0x155578
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UI * UI_new(void)

{
  UI *pUVar1;

  pUVar1 = UI_new_method((UI_METHOD *)0x0);
  return pUVar1;
}
