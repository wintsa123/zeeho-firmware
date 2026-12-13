// 功能：功能未能确认；写入全局状态 0x2000450d；可见语句 DAT_2000450d = '\x01'。
// 名称：FUN_080208f4
// 地址：0x80208f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080208f4(void)

{
  int iVar1;

  iVar1 = FUN_0802044a(0x20004510);
  if (((iVar1 != 0) && (DAT_2000450d == '\0')) && (iVar1 = FUN_0803b0a0(0x20004510), iVar1 == 0)) {
    DAT_2000450d = '\x01';
  }
  return;
}
