// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2c 处的操作。
// 名称：FUN_ram_02e699e2
// 地址：0x2e699e2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e699e2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 8);
  if (param_2 < iVar1) {
    iVar2 = *(int *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x2c) = 0;
    FUN_ram_02e690dc(param_1 + -0x1c);
    if (iVar2 == 0) {
      *(int *)(param_1 + 0x28) = iVar1;
    }
    *(undefined4 *)(param_1 + 0x2c) = 1;
  }
  return;
}
