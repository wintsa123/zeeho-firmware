// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QToolButton::~QToolButton，操作全局量 PTR_LAB_418c3abc_1_41a292e4、PTR_LAB_418c7ed8_1_41a293c0，读写参数对象字段，返回处理结果。
// 名称：FUN_418c7eb8
// 地址：0x418c7eb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QToolButton * FUN_418c7eb8(QToolButton *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_418c3abc_1_41a292e4;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418c7ed8_1_41a293c0;
  QToolButton::~QToolButton(param_1);
  return param_1;
}
