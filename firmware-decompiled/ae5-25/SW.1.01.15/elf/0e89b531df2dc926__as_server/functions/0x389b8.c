// 功能：功能未能确认。
// 名称：FUN_000389b8
// 地址：0x389b8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000389b8(float param_1)

{
  if (param_1 <= 24.0) {
    if (param_1 <= -103.5) {
      return 0;
    }
  }
  else {
    param_1 = 24.0;
  }
  return *(undefined4 *)(&DAT_00041814 + (uint)(0.0 < param_1 + 103.5) * (int)(param_1 + 103.5) * 8)
  ;
}
