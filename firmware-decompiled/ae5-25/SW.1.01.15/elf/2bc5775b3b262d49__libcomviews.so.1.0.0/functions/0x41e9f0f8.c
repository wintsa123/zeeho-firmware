// 功能：ComDialog：设置 ButtonDisable。
// 名称：setButtonDisable
// 地址：0x41e9f0f8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDialog::setButtonDisable(ComDialog::BtnId, bool) */

void ComDialog::setButtonDisable(int param_1,int param_2)

{
  bool *pbVar1;

  if (param_2 == 0) {
    pbVar1 = *(bool **)(*(int *)(param_1 + 0x18) + 0x4c);
  }
  else {
    if (param_2 != 1) {
      return;
    }
    pbVar1 = *(bool **)(*(int *)(param_1 + 0x18) + 0x44);
  }
  SpIconButton::setDisableState(pbVar1);
  return;
}
