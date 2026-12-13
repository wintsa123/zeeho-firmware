// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x10 处的操作。
// 名称：FUN_00024dec
// 地址：0x24dec
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00024dec(int param_1)

{
  int iVar1;
  undefined1 auStack_44 [56];

  FUN_000226a0(auStack_44,"LooperThread",&DAT_00028f84,1);
  *(undefined1 *)(param_1 + 0x10) = 1;
  do {
    iVar1 = FUN_00024bb0(*(undefined4 *)(param_1 + 0xc));
    if (iVar1 == 0) break;
  } while (*(char *)(param_1 + 0x10) != '\0');
  FUN_000226ee(auStack_44);
  return;
}
