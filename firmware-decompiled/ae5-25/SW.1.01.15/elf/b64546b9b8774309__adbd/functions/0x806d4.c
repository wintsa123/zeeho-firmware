// 功能：功能未能确认；函数体调用了 FUN_00040112。
// 名称：FUN_000806d4
// 地址：0x806d4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000806d4(void)

{
  int iVar1;

  if (DAT_000e5254 == 0) {
    iVar1 = 8;
  }
  else {
    iVar1 = FUN_00040112(DAT_000e5254);
    iVar1 = iVar1 + 8;
  }
  return iVar1;
}
