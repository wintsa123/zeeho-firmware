// 功能：功能未能确认；检查 param_1 != 0；调用方含 0x803f9bc、0x803f9dc。
// 名称：FUN_08020302
// 地址：0x8020302
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08020302(int param_1,uint param_2)

{
  uint uVar1;

  if (param_1 != 0) {
    uVar1 = (param_2 & 0x7ff) >> 3;
    *(byte *)(param_1 + uVar1) = *(byte *)(param_1 + uVar1) & ~(byte)(1 << (param_2 & 7));
  }
  return;
}
