// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4187f7c0
// 地址：0x4187f7c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4187f7c0(int param_1)

{
  uint uVar1;

  if ((*(byte *)(param_1 + 2) & 0x20) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  if ((int)((uint)*(byte *)(param_1 + 2) << 0x1e) < 0) {
    uVar1 = uVar1 | 1;
  }
  return uVar1;
}
