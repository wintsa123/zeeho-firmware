// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDateTime::QDateTime、QFileInfo::lastModified，根据条件分支处理，返回处理结果。
// 名称：FUN_4191be80
// 地址：0x4191be80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QDateTime * FUN_4191be80(QDateTime *param_1,int param_2)

{
  if (param_2 == 0) {
    QDateTime::QDateTime(param_1);
  }
  else {
    QFileInfo::lastModified();
  }
  return param_1;
}
