// 功能：功能未能确认；可见返回表达式 DAT_000d9228 + iVar1。
// 名称：FUN_0002b6dc
// 地址：0x2b6dc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0002b6dc(void)

{
  int iVar1;

  DAT_000d9228 = FUN_0009012e(DAT_000d9228,0x402,DAT_000d922c);
  iVar1 = DAT_000d922c * 4;
  DAT_000d922c = DAT_000d922c + 1;
  return DAT_000d9228 + iVar1;
}
