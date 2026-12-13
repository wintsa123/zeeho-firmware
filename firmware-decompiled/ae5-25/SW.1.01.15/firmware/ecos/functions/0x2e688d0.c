// 功能：功能未能确认。
// 名称：FUN_ram_02e688d0
// 地址：0x2e688d0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e688d0(int param_1)

{
  if (*(int *)(param_1 + 0x48) == 0) {
    return *(undefined4 *)(param_1 + 0x24);
  }
  return *(undefined4 *)(param_1 + 0x44);
}
