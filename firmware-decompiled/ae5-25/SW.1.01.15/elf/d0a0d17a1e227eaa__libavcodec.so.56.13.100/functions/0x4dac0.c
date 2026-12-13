// 功能：功能未能确认；检查条件 param_2 < 9。
// 名称：FUN_0004dac0
// 地址：0x4dac0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0004dac0(undefined4 *param_1,int param_2)

{
  code *pcVar1;

  param_1[1] = &DAT_00371fb1;
  if (param_2 < 9) {
    pcVar1 = FUN_00371fb4;
  }
  else {
    pcVar1 = FUN_003721dc;
  }
  *param_1 = pcVar1 + 1;
  return;
}
