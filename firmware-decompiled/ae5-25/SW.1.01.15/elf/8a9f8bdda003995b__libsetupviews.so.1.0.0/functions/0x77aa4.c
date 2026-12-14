// 功能：SetupEqView::getEqDataList：遍历 EQ 滑块列表，逐个读取 SpSetupSlider::currentValue 并追加到返回的 QList<int>。
// 名称：getEqDataList
// 地址：0x77aa4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::getEqDataList() const */

void SetupEqView::getEqDataList(void)

{
  QList<int> *in_r0;
  int in_r1;
  int iVar1;
  int local_1c [2];

  *(undefined4 **)in_r0 = &QListData::shared_null;
  local_1c[0] = in_r1;
  for (iVar1 = 0;
      iVar1 < *(int *)(*(int *)(in_r1 + 0x28) + 0xc) - *(int *)(*(int *)(in_r1 + 0x28) + 8);
      iVar1 = iVar1 + 1) {
    local_1c[0] = SpSetupSlider::currentValue();
    QList<int>::append(in_r0,local_1c);
  }
  return;
}
