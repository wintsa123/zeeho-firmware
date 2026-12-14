// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBrush::QBrush，根据条件分支处理，返回处理结果。
// 名称：FUN_41aedf82
// 地址：0x41aedf82
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QBrush * FUN_41aedf82(QBrush *param_1,QBrush *param_2)

{
  if (param_2 == (QBrush *)0x0) {
    QBrush::QBrush(param_1);
  }
  else {
    QBrush::QBrush(param_1,param_2);
  }
  return param_1;
}
