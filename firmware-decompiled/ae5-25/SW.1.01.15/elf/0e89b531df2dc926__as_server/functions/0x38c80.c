// 功能：功能未能确认。
// 名称：FUN_00038c80
// 地址：0x38c80
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00038c80(uint param_1)

{
  if (0x93 < (int)param_1) {
    param_1 = 0x94;
  }
  return (&DAT_000415b0)[param_1 & ~((int)param_1 >> 0x1f)];
}
