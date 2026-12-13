// 功能：功能未能确认；可见对 QFileInfo 的调用。
// 名称：FUN_4191fa46
// 地址：0x4191fa46
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191fa46(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  QFileInfo::~QFileInfo((QFileInfo *)((int)param_1 + 4));
  FUN_4186e0ca(param_1);
  operator_delete(param_1);
  return;
}
