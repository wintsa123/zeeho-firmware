// 功能：功能未能确认；调用 FUN_ram_02e68de4、FUN_ram_02e68f7e。
// 名称：FUN_ram_02e6887e
// 地址：0x2e6887e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6887e(int param_1)

{
  if (*(int *)(param_1 + 0x4c) == 0x10) {
    FUN_ram_02e68de4();
  }
  FUN_ram_02e68f7e(param_1);
  return;
}
