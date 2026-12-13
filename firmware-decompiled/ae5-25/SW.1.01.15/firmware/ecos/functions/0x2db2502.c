// 功能：功能未能确认；可见将 2 写入 param_1 偏移 4 处的操作。
// 名称：FUN_ram_02db2502
// 地址：0x2db2502
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02db2502(int param_1)

{
  if (*(int *)(param_1 + 4) != 0x100) {
    FUN_ram_02e6869e("Possible State Transition Problem\n");
  }
  *(undefined4 *)(param_1 + 4) = 2;
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_ram_02e6869e("\n\n PE -> Stop State \n\n");
  return;
}
