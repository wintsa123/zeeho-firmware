// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00090eb6
// 地址：0x90eb6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00090eb6(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 & 0x3f) >> 5;
  if ((int)(param_1 << 0x16) < 0) {
    uVar1 = uVar1 | 2;
  }
  if ((int)(param_1 << 0x18) < 0) {
    uVar1 = uVar1 | 4;
  }
  if ((int)(param_1 << 0x15) < 0) {
    uVar1 = uVar1 | 8;
  }
  if ((int)(param_1 << 0x1f) < 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    uVar1 = uVar1 | 0x40;
  }
  return uVar1;
}
