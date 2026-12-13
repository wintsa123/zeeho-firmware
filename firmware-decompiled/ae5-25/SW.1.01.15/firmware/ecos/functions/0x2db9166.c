// 功能：功能未能确认。
// 名称：FUN_ram_02db9166
// 地址：0x2db9166
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db9166(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x834) != 0) && (*(int *)(param_1 + (param_2 + 0x224) * 4) == 0)) {
    param_2 = 1;
  }
  return param_2;
}
