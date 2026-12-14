// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x297、0x290、0x298，返回处理结果。
// 名称：FUN_42059d58
// 地址：0x42059d58
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

uint FUN_42059d58(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = (uint)*(byte *)(param_1 + 0x297);
  uVar1 = uVar2 & 2;
  if (((int)(uVar2 << 0x1d) < 0) || (*(short *)(param_1 + 0x290) != 0)) {
    uVar1 = uVar1 | 1;
  }
  if (*(char *)(param_1 + 0x298) == '\x10') {
    uVar1 = uVar1 | 4;
  }
  if ((int)(uVar2 << 0x1f) < 0) {
    uVar1 = uVar1 | 8;
  }
  return uVar1;
}
