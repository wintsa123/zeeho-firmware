// 功能：SetupView：检查 DisableItem。
// 名称：checkDisableItem
// 地址：0x69df4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::checkDisableItem(QString) */

undefined4 SetupView::checkDisableItem(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  RefCount *local_14;
  undefined4 uStack_10;

  local_14 = (RefCount *)*param_2;
  uStack_10 = param_3;
  QtPrivate::RefCount::ref(local_14);
  uVar1 = SetupControl::checkDisableState((QString *)&local_14);
  QString::~QString((QString *)&local_14);
  return uVar1;
}
