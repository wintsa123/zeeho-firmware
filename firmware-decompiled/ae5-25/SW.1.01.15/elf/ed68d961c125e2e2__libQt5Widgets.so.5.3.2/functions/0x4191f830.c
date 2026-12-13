// 功能：功能未能确认；可见对 QFileInfo::QFileInfo 的调用。
// 名称：FUN_4191f830
// 地址：0x4191f830
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QFileInfo * FUN_4191f830(QFileInfo *param_1)

{
  QFileInfo *this;

  if (param_1 == (QFileInfo *)0x0) {
    this = operator_new(4);
    QFileInfo::QFileInfo(this);
  }
  else {
    this = operator_new(4);
    QFileInfo::QFileInfo(this,param_1);
  }
  return this;
}
