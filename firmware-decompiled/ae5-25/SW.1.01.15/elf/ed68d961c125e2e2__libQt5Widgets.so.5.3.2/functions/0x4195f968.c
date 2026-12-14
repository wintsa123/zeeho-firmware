// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4195f968
// 地址：0x4195f968
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4195f968(int param_1)

{
  uint uVar1;

  if (*(int *)(param_1 + 0xa8) << 0x1a < 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (*(byte *)(param_1 + 0xa6) & 7) >> 2;
  }
  return uVar1;
}
