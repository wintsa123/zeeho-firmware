// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x80000000。
// 名称：FUN_00064c6c
// 地址：0x64c6c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00064c6c(byte *param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = ((uint)param_1[0xd] << 0x10 | (uint)param_1[0xc] << 0x18 | (uint)param_1[0xf] |
          (uint)param_1[0xe] << 8) >> 1;
  if ((param_1[0xb] & 1) != 0) {
    uVar1 = uVar1 | 0x80000000;
  }
  param_1[0xc] = (byte)(uVar1 >> 0x18);
  param_1[0xd] = (byte)(uVar1 >> 0x10);
  param_1[0xe] = (byte)(uVar1 >> 8);
  param_1[0xf] = (byte)uVar1;
  uVar1 = ((uint)param_1[9] << 0x10 | (uint)param_1[8] << 0x18 | (uint)param_1[0xb] |
          (uint)param_1[10] << 8) >> 1;
  if ((param_1[7] & 1) != 0) {
    uVar1 = uVar1 | 0x80000000;
  }
  param_1[8] = (byte)(uVar1 >> 0x18);
  param_1[9] = (byte)(uVar1 >> 0x10);
  param_1[10] = (byte)(uVar1 >> 8);
  param_1[0xb] = (byte)uVar1;
  uVar1 = ((uint)param_1[5] << 0x10 | (uint)param_1[4] << 0x18 | (uint)param_1[7] |
          (uint)param_1[6] << 8) >> 1;
  if ((param_1[3] & 1) != 0) {
    uVar1 = uVar1 | 0x80000000;
  }
  param_1[4] = (byte)(uVar1 >> 0x18);
  param_1[5] = (byte)(uVar1 >> 0x10);
  param_1[6] = (byte)(uVar1 >> 8);
  param_1[7] = (byte)uVar1;
  uVar2 = (uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18;
  uVar1 = uVar2 | param_1[3] | (uint)param_1[2] << 8;
  *param_1 = *param_1 >> 1;
  param_1[1] = (byte)(uVar2 >> 0x11);
  param_1[2] = (byte)(uVar1 >> 9);
  param_1[3] = (byte)(uVar1 >> 1);
  return;
}
