// 功能：OnoffWidget::onoffStateChanged：开关状态变化时以控件保存的 setting key（this+0x20）和新的 bool 值发出 settingChanged 信号。
// 名称：onoffStateChanged
// 地址：0x67ea8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffWidget::onoffStateChanged(bool) */

void OnoffWidget::onoffStateChanged(bool param_1)

{
  OnoffWidget *pOVar1;
  bool in_r1;
  undefined4 uVar2;
  OnoffWidget *apOStack_20 [4];

  pOVar1 = (OnoffWidget *)(uint)param_1;
  uVar2 = *(undefined4 *)(pOVar1 + 0x20);
  apOStack_20[0] = pOVar1;
  QVariant::QVariant((QVariant *)apOStack_20,in_r1);
  settingChanged(pOVar1,uVar2,(QVariant *)apOStack_20);
  QVariant::~QVariant((QVariant *)apOStack_20);
  return;
}
