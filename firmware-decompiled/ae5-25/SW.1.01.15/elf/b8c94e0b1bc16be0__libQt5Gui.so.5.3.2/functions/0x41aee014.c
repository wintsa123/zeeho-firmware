// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFont::QFont，根据条件分支处理，返回处理结果。
// 名称：FUN_41aee014
// 地址：0x41aee014
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QFont * FUN_41aee014(QFont *param_1,QFont *param_2)

{
  if (param_2 == (QFont *)0x0) {
    QFont::QFont(param_1);
  }
  else {
    QFont::QFont(param_1,param_2);
  }
  return param_1;
}
