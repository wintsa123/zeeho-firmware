// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_000d9ee4
// 地址：0xd9ee4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000d9ee4(uint param_1)

{
  uint uVar1;

  uVar1 = 0;
  if ((param_1 & 1) != 0) {
    uVar1 = 2;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    uVar1 = uVar1 | 8;
  }
  if ((int)(param_1 << 0x1d) < 0) {
    uVar1 = uVar1 | 4;
  }
  if ((int)(param_1 << 0x1c) < 0) {
    uVar1 = uVar1 | 0x10;
  }
  if ((int)(param_1 << 0x1b) < 0) {
    uVar1 = uVar1 | 0x40;
  }
  if ((int)(param_1 << 0x1a) < 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((int)(param_1 << 0x19) < 0) {
    uVar1 = uVar1 | 0x80;
  }
  return uVar1;
}
