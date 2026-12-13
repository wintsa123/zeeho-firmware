// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x10 处的操作。
// 名称：FUN_ram_02e1e828
// 地址：0x2e1e828
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1e828(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  FUN_ram_02e6636c(**(undefined4 **)(iVar1 + 0x1c4));
  FUN_ram_02e66410(param_1);
  *(code **)(iVar1 + 8) = FUN_ram_02e1e6ba;
  *(code **)(iVar1 + 0xc) = FUN_ram_02e1e828;
  *(int *)(iVar1 + 0x10) = param_1;
  return;
}
