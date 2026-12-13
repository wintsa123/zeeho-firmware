// 功能：TopDialog：设置 ButtonDisable。
// 名称：setButtonDisable
// 地址：0x41e9f19e
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TopDialog::setButtonDisable(TopDialog::BtnFlag, bool) */

void TopDialog::setButtonDisable(int param_1,int param_2)

{
  bool *pbVar1;

  if (param_2 << 0x1f < 0) {
    pbVar1 = *(bool **)(param_1 + 0x18);
  }
  else {
    if (-1 < param_2 << 0x1e) {
      return;
    }
    pbVar1 = *(bool **)(param_1 + 0x1c);
  }
  SpIconButton::setDisableState(pbVar1);
  return;
}
