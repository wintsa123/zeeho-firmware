// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_4198bbf4
// 地址：0x4198bbf4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4198bbf4(float param_1)

{
  if (param_1 < 0.0) {
    return 0xffffffff;
  }
  return (uint)(param_1 != 0.0);
}
