// 功能：功能未能确认；可见调用方 _IO_seekmark。
// 名称：FUN_41dc1704
// 地址：0x41dc1704
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc1704(uint *param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_1[0xb];
  uVar1 = param_1[3];
  param_1[0xb] = param_1[2];
  param_1[3] = param_1[9];
  param_1[2] = uVar2;
  *param_1 = *param_1 | 0x100;
  param_1[1] = uVar2;
  param_1[9] = uVar1;
  return;
}
