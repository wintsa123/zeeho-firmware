// 功能：功能未能确认。
// 名称：FUN_ram_02d7e37c
// 地址：0x2d7e37c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7e37c(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_1 != -1)) {
    *(bool *)(param_1 + 0x328) = param_2 != 0;
  }
  return;
}
