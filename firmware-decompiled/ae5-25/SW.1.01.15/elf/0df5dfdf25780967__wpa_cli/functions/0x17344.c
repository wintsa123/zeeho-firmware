// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00017344
// 地址：0x17344
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00017344(void)

{
  void *pvVar1;

  pvVar1 = memset(&DAT_000322c4,0,0x54);
  *(int *)((int)pvVar1 + 0x38) = (int)pvVar1 + 0x38;
  *(int *)((int)pvVar1 + 0x3c) = (int)pvVar1 + 0x38;
  return 0;
}
