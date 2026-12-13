// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 4 处的操作。
// 名称：FUN_0006fc1a
// 地址：0x6fc1a
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006fc1a(void)

{
  int iVar1;

  iVar1 = FUN_0006fc0a();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = 1;
  }
  return;
}
