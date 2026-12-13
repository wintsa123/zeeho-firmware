// 功能：功能未能确认。
// 名称：FUN_ram_02d8ae1e
// 地址：0x2d8ae1e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8ae1e(int param_1,undefined4 param_2)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0xd8)) {
    return 0xffffffff;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c0) = param_2;
  return 0;
}
