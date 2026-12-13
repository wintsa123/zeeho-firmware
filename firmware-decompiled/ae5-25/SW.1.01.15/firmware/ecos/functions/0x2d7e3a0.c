// 功能：功能未能确认。
// 名称：FUN_ram_02d7e3a0
// 地址：0x2d7e3a0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7e3a0(int param_1)

{
  if ((param_1 == 0) || ((*(int *)(param_1 + 4) == 2 && (*(int *)(param_1 + 0x1d0) == 0)))) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x31c);
}
