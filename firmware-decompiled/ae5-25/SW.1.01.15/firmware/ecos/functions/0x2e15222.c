// 功能：功能未能确认；调用 FUN_ram_02e14fb0、FUN_ram_02e15082。
// 名称：FUN_ram_02e15222
// 地址：0x2e15222
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e15222(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc) + -0xd8;
  iVar1 = *(int *)(iVar1 + (uint)*(byte *)((uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x68) + iVar1 +
                                          0x116) * 0xb0 + 0x1dc);
  if (iVar1 == 2) {
    FUN_ram_02e14fb0();
    return;
  }
  if (iVar1 == 3) {
    FUN_ram_02e15082();
    return;
  }
  if (iVar1 == 4) {
    FUN_ram_02e15152();
  }
  return;
}
