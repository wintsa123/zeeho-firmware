// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QStyleOption::QStyleOption，读写参数对象字段，返回处理结果。
// 名称：FUN_418b4b6a
// 地址：0x418b4b6a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOption * FUN_418b4b6a(QStyleOption *param_1,QStyleOption *param_2)

{
  QStyleOption::QStyleOption(param_1,3,5);
  *(undefined4 *)(param_1 + 0x38) = 0;
  QStyleOption::operator=(param_1,param_2);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  return param_1;
}
