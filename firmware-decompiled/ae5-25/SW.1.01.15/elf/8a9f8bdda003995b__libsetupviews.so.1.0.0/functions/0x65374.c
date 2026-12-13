// 功能：SetupControl：检查 DisableState。
// 名称：checkDisableState
// 地址：0x65374
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupControl::checkDisableState(QString) */

void SetupControl::checkDisableState(undefined4 param_1)

{
  if ((int)gbDisableList == 0) {
    return;
  }
  QtPrivate::QStringList_contains((int)gbDisableList,param_1,1);
  return;
}
