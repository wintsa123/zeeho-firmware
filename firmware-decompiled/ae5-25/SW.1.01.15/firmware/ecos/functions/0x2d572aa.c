// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x38 处的操作。
// 名称：FUN_ram_02d572aa
// 地址：0x2d572aa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d572aa(int param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d60c64();
  if (iVar1 != 0) {
    FUN_ram_02d61052();
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_ram_02e6869e("[GCU] Free pGCU->pVMG \n");
    FUN_ram_02d73b5c(*(undefined4 *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_ram_02e6869e("[GCU] Free pGCU->pVTS \n");
    FUN_ram_02d73b5c(*(undefined4 *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}
