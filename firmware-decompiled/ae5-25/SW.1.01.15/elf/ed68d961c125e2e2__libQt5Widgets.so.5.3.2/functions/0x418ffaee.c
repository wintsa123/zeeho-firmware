// 功能：QTextBrowser：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x418ffaee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::keyPressEvent(QKeyEvent*) */

void QTextBrowser::keyPressEvent(QKeyEvent *param_1)

{
  short sVar1;
  int iVar2;
  int in_r1;
  undefined4 extraout_r2;
  code *pcVar3;
  int iVar4;
  QKeyEvent *pQStack_20;
  int iStack_1c;
  undefined4 uStack_18;

  iVar2 = QKeyEvent::modifiers();
  uStack_18 = extraout_r2;
  if (iVar2 << 4 < 0) {
    iVar2 = *(int *)(in_r1 + 0x18);
    if (iVar2 == 0x1000013) {
      pcVar3 = *(code **)(*(int *)param_1 + 0xf8);
    }
    else if (iVar2 == 0x1000014) {
      pcVar3 = *(code **)(*(int *)param_1 + 0xf4);
    }
    else {
      uStack_18 = 0x1000012;
      if (iVar2 != 0x1000012) goto LAB_418ffb36;
      pcVar3 = *(code **)(*(int *)param_1 + 0xf0);
    }
    (*pcVar3)(param_1);
    *(byte *)(in_r1 + 10) = *(byte *)(in_r1 + 10) | 4;
    return;
  }
LAB_418ffb36:
  iVar4 = *(int *)(param_1 + 4);
  pQStack_20 = param_1;
  QWidgetTextControl::textCursor();
  iStack_1c = *(int *)(in_r1 + 0x14);
  FUN_4186dff2();
  iVar2 = QTextCursor::atBlockStart();
  if ((((iVar2 == 0) || (-1 < *(int *)(iVar4 + 400) << 0x1f)) || (*(int *)(iStack_1c + 4) != 1)) ||
     (((sVar1 = *(short *)(iStack_1c + *(int *)(iStack_1c + 0xc)), sVar1 != 0x2d && (sVar1 != 0x2a))
      || (iVar2 = QTextCursor::currentList(), iVar2 != 0)))) {
    FUN_4186e0ca(&iStack_1c);
    QTextCursor::~QTextCursor((QTextCursor *)&pQStack_20);
    FUN_418fe74e(iVar4);
  }
  else {
    FUN_418fc3c0(iVar4);
    *(byte *)(in_r1 + 10) = *(byte *)(in_r1 + 10) | 4;
    FUN_4186e0ca(&iStack_1c);
    QTextCursor::~QTextCursor((QTextCursor *)&pQStack_20);
  }
  return;
}
