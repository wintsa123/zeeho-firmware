// 功能：SetupSpekTest：设置 SourceType。
// 名称：setSourceType
// 地址：0x8cfec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSpekTest::setSourceType(SetupSpekTest::SourceType) */

void SetupSpekTest::setSourceType(int param_1,undefined4 param_2,undefined4 param_3)

{
  QString *pQVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;

  pQVar1 = *(QString **)(*(int *)(param_1 + 0x20) + 0x34);
  *(undefined4 *)(param_1 + 0x24) = param_2;
  uStack_14 = param_2;
  uStack_10 = param_3;
  getTypeDispStr((QString *)&uStack_14,param_1,param_2,*(int *)(param_1 + 0x20),param_1);
  QLabel::setText(pQVar1);
  QString::~QString((QString *)&uStack_14);
  return;
}
