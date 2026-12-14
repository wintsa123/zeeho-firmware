// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_415976e4
// 地址：0x415976e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415976e4(int param_1,byte *param_2)

{
  uint uVar1;

  uVar1 = (uint)param_2[2];
  if (param_1 != 1) {
    uVar1 = uVar1 << 0x10;
  }
  if (param_1 != 1) {
    uVar1 = uVar1 | (uint)param_2[1] << 8 | (uint)*param_2 | (uint)param_2[3] << 0x18;
  }
  else {
    uVar1 = (uint)param_2[1] << 0x10 | uVar1 << 8 | (uint)param_2[3] | (uint)*param_2 << 0x18;
  }
  return uVar1;
}
