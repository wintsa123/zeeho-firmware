// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d4c796
// 地址：0x2d4c796
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d4c796(uint param_1)

{
  uint uVar1;

  uVar1 = 0;
  if ((param_1 >> 0x1c & 3) != 0) {
    uVar1 = 0x10;
  }
  if ((param_1 >> 0x1b & 1) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 >> 0x19 & 1) != 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((param_1 >> 0x18 & 1) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((param_1 >> 0x16 & 1) != 0) {
    uVar1 = uVar1 | 4;
  }
  return uVar1;
}
