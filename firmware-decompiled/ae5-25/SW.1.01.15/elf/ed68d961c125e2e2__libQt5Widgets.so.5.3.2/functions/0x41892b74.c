// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_41892b74
// 地址：0x41892b74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41892b74(uint param_1)

{
  if ((int)(param_1 << 0x1f) < 0) {
    return 1;
  }
  if ((int)(param_1 << 0x1d) < 0) {
    return 4;
  }
  return param_1 & 2;
}
