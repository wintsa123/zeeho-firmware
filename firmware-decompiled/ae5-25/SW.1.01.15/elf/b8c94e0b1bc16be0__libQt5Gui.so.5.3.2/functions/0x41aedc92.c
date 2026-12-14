// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFormat::QTextFormat，根据条件分支处理，返回处理结果。
// 名称：FUN_41aedc92
// 地址：0x41aedc92
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QTextFormat * FUN_41aedc92(QTextFormat *param_1,QTextFormat *param_2)

{
  if (param_2 == (QTextFormat *)0x0) {
    QTextFormat::QTextFormat(param_1);
  }
  else {
    QTextFormat::QTextFormat(param_1,param_2);
  }
  return param_1;
}
