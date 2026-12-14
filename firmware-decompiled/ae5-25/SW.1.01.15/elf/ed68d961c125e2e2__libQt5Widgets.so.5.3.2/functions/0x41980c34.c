// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QStyleOption::~QStyleOption，操作全局量 PTR_FUN_41980c34_1_41a28158，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41980c34
// 地址：0x41980c34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41980c34(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41980c34_1_41a28158;
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 0x10))();
  }
  QStyleOption::~QStyleOption((QStyleOption *)(param_1 + 4));
  return param_1;
}
