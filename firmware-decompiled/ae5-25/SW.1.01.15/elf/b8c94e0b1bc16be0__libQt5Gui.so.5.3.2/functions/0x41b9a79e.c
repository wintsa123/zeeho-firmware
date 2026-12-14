// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffffff，返回处理结果。
// 名称：FUN_41b9a79e
// 地址：0x41b9a79e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b9a79e(float param_1)

{
  param_1 = param_1 * 65536.0;
  if (2.1474836e+09 < param_1) {
    return 0x7fffffff;
  }
  if (-2.1474836e+09 <= param_1) {
    return (int)param_1;
  }
  return -0x7fffffff;
}
