// 功能：功能未能确认；可见将 param_1 写入 iVar2 偏移 0x10 处的操作。
// 名称：FUN_ram_02e1e75a
// 地址：0x2e1e75a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e1e75a(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_ram_02e663f8();
  *(code **)(iVar2 + 8) = FUN_ram_02e1e6ba;
  *(code **)(iVar2 + 0xc) = FUN_ram_02e1e828;
  *(int *)(iVar2 + 0x10) = param_1;
  if (iVar1 != 0) {
    FUN_ram_02e1e712(param_1);
  }
  FUN_ram_02d8ae1e(param_1,0);
  return iVar1;
}
