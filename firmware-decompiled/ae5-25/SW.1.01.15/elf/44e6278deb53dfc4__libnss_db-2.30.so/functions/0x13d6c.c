// 功能：功能未能确认。
// 名称：FUN_00013d6c
// 地址：0x13d6c
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00013d6c(uint *param_1)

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
