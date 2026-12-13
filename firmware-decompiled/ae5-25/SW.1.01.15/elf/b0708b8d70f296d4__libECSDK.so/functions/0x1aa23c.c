// 功能：功能未能确认。
// 名称：FUN_001aa23c
// 地址：0x1aa23c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001aa23c(int param_1)

{
  if (param_1 - 5U < 4) {
    return *(undefined4 *)(&DAT_002d0e10 + (param_1 - 5U) * 4);
  }
  return 3;
}
