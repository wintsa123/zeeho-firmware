// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x14 处的操作。
// 名称：FUN_ram_02e697a0
// 地址：0x2e697a0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e697a0(void)

{
  int iVar1;

  iVar1 = FUN_ram_02e694fe();
  if ((iVar1 != 0) && (iVar1 != 0x1c)) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  return;
}
