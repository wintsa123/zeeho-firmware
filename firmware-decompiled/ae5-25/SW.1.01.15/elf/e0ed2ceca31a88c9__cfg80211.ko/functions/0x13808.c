// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x180、0x200、0x400，返回处理结果。
// 名称：FUN_00013808
// 地址：0x13808
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint FUN_00013808(uint param_1)

{
  uint uVar1;

  uVar1 = 0;
  if ((param_1 & 0x180) != 0) {
    uVar1 = 2;
  }
  if ((int)(param_1 << 0x1b) < 0) {
    uVar1 = uVar1 | 8;
  }
  if ((int)(param_1 << 0x1f) < 0) {
    uVar1 = uVar1 | 0x40;
  }
  if ((int)(param_1 << 0x1c) < 0) {
    uVar1 = uVar1 | 0x200;
  }
  if ((int)(param_1 << 0x13) < 0) {
    uVar1 = uVar1 | 0x400;
  }
  if ((int)(param_1 << 0x12) < 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((int)(param_1 << 0x11) < 0) {
    uVar1 = uVar1 | 0x10;
  }
  if ((int)(param_1 << 0x10) < 0) {
    uVar1 = uVar1 | 0x80;
  }
  if ((int)(param_1 << 0xf) < 0) {
    uVar1 = uVar1 | 0x100;
  }
  return uVar1;
}
