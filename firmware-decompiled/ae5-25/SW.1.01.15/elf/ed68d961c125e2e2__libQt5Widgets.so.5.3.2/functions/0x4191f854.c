// 功能：功能未能确认；可见对 QFileInfo::QFileInfo 的调用。
// 名称：FUN_4191f854
// 地址：0x4191f854
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QFileInfo * FUN_4191f854(QFileInfo *param_1,QFileInfo *param_2)

{
  if (param_2 == (QFileInfo *)0x0) {
    QFileInfo::QFileInfo(param_1);
  }
  else {
    QFileInfo::QFileInfo(param_1,param_2);
  }
  return param_1;
}
