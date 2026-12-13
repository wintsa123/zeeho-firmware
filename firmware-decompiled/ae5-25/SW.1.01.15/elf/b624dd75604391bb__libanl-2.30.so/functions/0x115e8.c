// 功能：功能未能确认。
// 名称：FUN_000115e8
// 地址：0x115e8
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

int FUN_000115e8(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  if ((int)(uVar1 << 1) < 0) {
    uVar1 = uVar1 | 0x80000000;
  }
  else {
    uVar1 = uVar1 & 0x7fffffff;
  }
  return (int)param_1 + uVar1;
}
