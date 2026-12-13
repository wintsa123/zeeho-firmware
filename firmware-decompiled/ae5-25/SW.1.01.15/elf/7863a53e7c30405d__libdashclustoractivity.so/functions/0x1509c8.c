// 功能：功能未能确认；可见对 QString::QString、QString 的调用。
// 名称：SetTitleArrowStyle
// 地址：0x1509c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::SetTitleArrowStyle(TitleArrowStyle*) */

void __thiscall BtPhone::SetTitleArrowStyle(BtPhone *this,TitleArrowStyle *param_1)

{
  TitleArrowStyle *pTStack_14;

  pTStack_14 = param_1;
  QString::QString((QString *)&pTStack_14,":/res/arrowright/arrow_right_sel.png");
  QString::operator=((QString *)(param_1 + 0x94),(QString *)&pTStack_14);
  QString::~QString((QString *)&pTStack_14);
  QString::QString((QString *)&pTStack_14,":/res/arrowright/arrow_right_nor.png");
  QString::operator=((QString *)(param_1 + 0x98),(QString *)&pTStack_14);
  QString::~QString((QString *)&pTStack_14);
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0x11;
  *(undefined4 *)(param_1 + 0xa8) = 0x23;
  SetFirstBaseStyle(this,(ItemStyle *)param_1);
  return;
}
