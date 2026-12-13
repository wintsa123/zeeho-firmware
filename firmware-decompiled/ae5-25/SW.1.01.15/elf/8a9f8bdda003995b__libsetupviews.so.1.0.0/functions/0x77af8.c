// 功能：功能未能确认；可见对 SpSetupSlider::currentValue、append 的调用。
// 名称：getBalanceDataList
// 地址：0x77af8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::getBalanceDataList() const */

void SetupEqView::getBalanceDataList(void)

{
  QList<int> *in_r0;
  int local_14;

  *(undefined4 **)in_r0 = &QListData::shared_null;
  local_14 = SpSetupSlider::currentValue();
  QList<int>::append(in_r0,&local_14);
  local_14 = SpSetupSlider::currentValue();
  QList<int>::append(in_r0,&local_14);
  return;
}
