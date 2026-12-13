// 功能：功能未能确认；调用 FUN_ram_02e66404、FUN_ram_02e662d6。
// 名称：FUN_ram_02e1e712
// 地址：0x2e1e712
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1e712(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xc) + 0x1c4);
  FUN_ram_02e66404();
  if ((*(short *)(puVar1 + 0x17) != -1) && (*(short *)(puVar1 + 0x17) != 0x1fff)) {
    FUN_ram_02e662d6(*puVar1);
  }
  if ((*(short *)(puVar1 + 0x1b) != -1) && (*(short *)(puVar1 + 0x1b) != 0x1fff)) {
    FUN_ram_02e662d6(*puVar1);
  }
  return 0;
}
