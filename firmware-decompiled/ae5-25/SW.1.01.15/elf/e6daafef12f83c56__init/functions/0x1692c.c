// 功能：功能未能确认；可见对 unlink、acct 的调用。
// 名称：FUN_0001692c
// 地址：0x1692c
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_0001692c(void)

{
  unlink("/media/flash/nvm/bootchart-stop");
  FUN_000164a8(&DAT_0004db90);
  FUN_000164a8(&DAT_0002db80);
  FUN_000164a8(&DAT_0003db88);
  acct((char *)0x0);
  return;
}
