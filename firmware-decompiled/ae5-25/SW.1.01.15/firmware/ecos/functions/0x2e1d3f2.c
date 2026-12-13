// 功能：功能未能确认。
// 名称：FUN_ram_02e1d3f2
// 地址：0x2e1d3f2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1d3f2(int param_1,uint param_2)

{
  if ((param_2 < *(uint *)(param_1 + 0x5c)) &&
     (param_2 != (int)*(char *)(*(int *)(param_1 + 0x29c) + 0x59))) {
    *(char *)(*(int *)(param_1 + 0x29c) + 0x59) = (char)param_2;
    *(int *)(param_1 + 0x74) = (int)(char)param_2;
    return 0;
  }
  return 0xffffffde;
}
