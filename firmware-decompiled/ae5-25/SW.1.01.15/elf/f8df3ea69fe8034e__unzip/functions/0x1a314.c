// 功能：功能未能确认。
// 名称：FUN_0001a314
// 地址：0x1a314
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_0001a314(byte *param_1)

{
  if (((param_1[7] == 0 && param_1[6] == 0) && param_1[5] == 0) && param_1[4] == 0) {
    return (uint)param_1[2] * 0x10000 + (uint)param_1[3] * 0x1000000 + (uint)*param_1 +
           (uint)param_1[1] * 0x100;
  }
  return -1;
}
