// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x90 处的操作。
// 名称：FUN_ram_02e69fe6
// 地址：0x2e69fe6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69fe6(int param_1)

{
  int iVar1;

  FUN_ram_02e687b2();
  while (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_ram_02e697a0((int *)(param_1 + 4));
    *(undefined4 *)(iVar1 + 0x90) = 0;
    *(undefined4 *)(iVar1 + 0x94) = 7;
    FUN_ram_02e68ec4();
  }
  FUN_ram_02e687c4();
  return;
}
