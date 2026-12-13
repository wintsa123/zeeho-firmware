// 功能：功能未能确认；可见对 QFileInfo 的调用。
// 名称：FUN_4191f800
// 地址：0x4191f800
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191f800(QFileInfo *param_1)

{
  if (param_1 == (QFileInfo *)0x0) {
    return;
  }
  QFileInfo::~QFileInfo(param_1);
  operator_delete(param_1);
  return;
}
