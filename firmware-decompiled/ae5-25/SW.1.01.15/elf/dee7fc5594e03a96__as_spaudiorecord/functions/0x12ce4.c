// 功能：功能未能确认。
// 名称：FUN_00012ce4
// 地址：0x12ce4
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

undefined4 FUN_00012ce4(int param_1)

{
  if (param_1 - 8U < 0x1a) {
    return *(undefined4 *)(&DAT_00013348 + (param_1 - 8U) * 4);
  }
  return 0xffffffff;
}
