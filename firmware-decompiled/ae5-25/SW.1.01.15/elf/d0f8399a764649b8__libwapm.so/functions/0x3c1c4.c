// 功能：功能未能确认。
// 名称：FUN_0003c1c4
// 地址：0x3c1c4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c1c4(byte *param_1)

{
  byte bVar1;

  bVar1 = *param_1;
  for (; bVar1 < param_1[-1]; param_1 = param_1 + -1) {
    *param_1 = param_1[-1];
  }
  *param_1 = bVar1;
  return;
}
