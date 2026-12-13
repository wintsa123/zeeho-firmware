// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x17c 处的操作。
// 名称：FUN_ram_02d8b1a4
// 地址：0x2d8b1a4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8b1a4(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  FUN_ram_02d8b142(param_1,0);
  FUN_ram_02d8a29c(param_1);
  if (*(int *)(iVar1 + 0x17c) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(iVar1 + 0x17c) = 0;
  }
  if (*(int *)(iVar1 + 0x180) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(iVar1 + 0x180) = 0;
  }
  if (*(int *)(iVar1 + 0x184) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(iVar1 + 0x184) = 0;
  }
  return 0;
}
