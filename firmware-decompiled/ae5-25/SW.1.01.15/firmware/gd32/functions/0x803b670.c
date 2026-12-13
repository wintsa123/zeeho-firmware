// 功能：功能未能确认；函数体调用了 FUN_08011cc0、FUN_08011ce0。
// 名称：entry_0803b670
// 地址：0x803b670
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void entry_0803b670(void)

{
  int iVar1;

  iVar1 = FUN_08011cc0(0x20000);
  if (iVar1 == 1) {
    FUN_08011ce0(0x20000);
    FUN_0803babc(8);
  }
  return;
}
