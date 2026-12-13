// 功能：调用 QWidgetTextControl::cursorPositionChanged 处理状态变化。
// 名称：FUN_4190c042
// 地址：0x4190c042
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190c042(int param_1,int param_2,uint param_3,float *param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QTextCursor *pQVar5;
  QWidgetTextControl *this;
  undefined4 local_48;
  undefined4 uStack_44;
  QTextCursor aQStack_3c [4];
  float local_38;
  float local_34;
  int local_30;
  int local_2c;

  this = *(QWidgetTextControl **)(param_1 + 4);
  FUN_4187399e(&local_48,param_4);
  *(undefined4 *)(param_1 + 0x74) = local_48;
  *(undefined4 *)(param_1 + 0x78) = uStack_44;
  *(undefined1 *)(param_1 + 0x72) = 0;
  if (*(int *)(param_1 + 0x5c) << 0x1d < 0) {
    QWidgetTextControl::anchorAt((QPointF *)&local_30);
    iVar4 = *(int *)(param_1 + 0xb8);
    *(int *)(param_1 + 0xb8) = local_30;
    local_30 = iVar4;
    FUN_4186e0ca((QPointF *)&local_30);
    if (*(char *)(param_1 + 0x4c) != '\0') {
      *(undefined1 *)(param_1 + 0x4c) = 0;
      FUN_4190e36e(param_1);
      QTextCursor::clearSelection();
    }
  }
  if (((param_3 & 1) == 0) || ((*(uint *)(param_1 + 0x5c) & 0x11) == 0)) {
    *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xfb;
    return;
  }
  pQVar5 = (QTextCursor *)(param_1 + 0x48);
  *(undefined1 *)(param_1 + 0x4c) = 0;
  QTextCursor::QTextCursor(aQStack_3c,pQVar5);
  iVar4 = QTextCursor::position();
  *(byte *)(param_1 + 0x71) = *(byte *)(param_1 + 0x5c) & 1;
  FUN_4190a774(param_1);
  if (*(int *)(param_1 + 100) == 0) {
LAB_4190c108:
    iVar2 = (**(code **)(*(int *)this + 0x38))(this,param_4,1);
    if (iVar2 == -1) {
      *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xfb;
      goto LAB_4190c128;
    }
    if ((param_5 == 0x2000000) && (*(int *)(param_1 + 0x5c) << 0x1f < 0)) {
      if (*(char *)(param_1 + 0xbf) != '\0') {
        iVar3 = QTextCursor::hasSelection();
        if (iVar3 == 0) {
          QTextCursor::operator=((QTextCursor *)(param_1 + 0x90),pQVar5);
          QTextCursor::select((QTextCursor *)(param_1 + 0x90),0);
        }
      }
      iVar3 = QTextCursor::hasSelection();
      if (iVar3 == 0) {
        iVar3 = QTextCursor::hasSelection();
        if (iVar3 == 0) {
          if (*(char *)(param_1 + 0xbf) == '\0') {
            QTextCursor::setPosition(pQVar5,iVar2,1);
          }
        }
        else {
          FUN_4190bd54(*param_4,param_1,iVar2);
        }
      }
      else {
        FUN_4190bf2a(param_1,iVar2);
      }
    }
    else {
      if (((*(char *)(param_1 + 0x70) != '\0') &&
          (((iVar3 = QTextCursor::hasSelection(), iVar3 != 0 && (*(char *)(param_1 + 0x4c) == '\0'))
           && (iVar3 = QTextCursor::selectionStart(), iVar3 <= iVar2)))) &&
         ((iVar3 = QTextCursor::selectionEnd(), iVar2 <= iVar3 &&
          (iVar3 = (**(code **)(*(int *)this + 0x38))(this,param_4,0), iVar3 != -1)))) {
        *(undefined1 *)(param_1 + 0x72) = 1;
        goto LAB_4190c128;
      }
      FUN_419095cc(param_1,iVar2,0);
    }
  }
  else {
    local_34 = param_4[1] - *(float *)(param_1 + 0x6c);
    local_38 = *param_4 - *(float *)(param_1 + 0x68);
    FUN_4187399e(&local_30,&local_38);
    iVar2 = local_30;
    if (local_30 < 0) {
      iVar2 = -local_30;
    }
    if (local_2c < 0) {
      local_2c = -local_2c;
    }
    iVar3 = QApplication::startDragDistance();
    if (iVar3 <= iVar2 + local_2c) goto LAB_4190c108;
    QTextCursor::movePosition(pQVar5,4,0,1);
    QTextCursor::movePosition(pQVar5,0xf,1);
    QTextCursor::movePosition(pQVar5,0x11,1);
    QTextCursor::operator=((QTextCursor *)(param_1 + 0x94),pQVar5);
    local_30 = *(int *)(param_1 + 0xb8);
    *(undefined4 **)(param_1 + 0xb8) = &QArrayData::shared_null;
    FUN_4186e0ca(&local_30);
    QBasicTimer::stop();
  }
  if (*(int *)(param_1 + 0x5c) << 0x1b < 0) {
    (**(code **)(*(int *)this + 0x30))(this);
    iVar2 = QTextCursor::position();
    if (iVar2 != iVar4) {
      QWidgetTextControl::cursorPositionChanged(this);
    }
    FUN_41909770(param_1);
  }
  else {
    iVar2 = QTextCursor::position();
    if (iVar2 != iVar4) {
      QWidgetTextControl::cursorPositionChanged(this);
      QWidgetTextControl::microFocusChanged(this);
    }
    FUN_4190960e(param_1,0);
  }
  FUN_4190bafc(param_1,aQStack_3c);
  uVar1 = QTextCursor::hasSelection();
  *(undefined1 *)(param_1 + 0xbc) = uVar1;
LAB_4190c128:
  QTextCursor::~QTextCursor(aQStack_3c);
  return;
}
