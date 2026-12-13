// 功能：功能未能确认；可见将 0 写入 DAT_000e358c 的操作。
// 名称：FUN_0001fb3e
// 地址：0x1fb3e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001fb3e(void)

{
  FUN_000295ac(9,1,"err.c",0x172);
  if (DAT_000e358c != 0) {
    FUN_0004033a(DAT_000e358c);
    DAT_000e358c = 0;
  }
  FUN_000295ac(10,1,"err.c",0x178);
  return;
}
