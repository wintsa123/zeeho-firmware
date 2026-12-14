// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextCursor::QTextCursor、QTextCursor::selectionStart、QTextCursor::position、QTextCursor::setPosition、QTextCursor::movePosition，操作全局量 LAB_4190c496、LAB_4190c5d6，根据条件分支处理，包含循环遍历。
// 名称：FUN_4190c400
// 地址：0x4190c400
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190c400(int param_1,QString *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  QTextCursor *pQVar7;
  QTextCursor aQStack_60 [4];
  QString aQStack_5c [12];
  QTextCursor aQStack_50 [8];
  int local_48 [2];
  int local_40;
  int local_3c;
  int local_38 [3];
  int local_2c;

  pQVar7 = (QTextCursor *)(param_1 + 0x48);
  QTextCursor::QTextCursor(aQStack_60,pQVar7);
  if (*(int *)(*(int *)param_2 + 4) == 0) {
    QTextCursor::QTextCursor(aQStack_50,pQVar7);
    iVar3 = QTextCursor::selectionStart();
    iVar4 = QTextCursor::position();
    if (iVar3 != iVar4) {
      uVar5 = QTextCursor::selectionStart();
      QTextCursor::setPosition(aQStack_50,uVar5,0);
    }
    QTextCursor::movePosition(aQStack_50,0x11,0,1);
    QTextCursor::charFormat();
    FUN_4190e220(local_48,(QTextFormat *)local_38);
    iVar3 = *(int *)param_2;
    *(int *)param_2 = local_48[0];
    local_48[0] = iVar3;
    FUN_4186e0ca(local_48);
    QTextFormat::~QTextFormat((QTextFormat *)local_38);
    QTextCursor::~QTextCursor(aQStack_50);
    if (*(int *)(*(int *)param_2 + 4) == 0) goto LAB_4190c496;
  }
  iVar3 = QTextCursor::hasSelection();
  if (iVar3 == 0) {
    QTextCursor::block();
    iVar3 = QTextCursor::position();
    QTextBlock::begin();
    while (local_3c != local_40) {
      QTextBlock::iterator::fragment();
      iVar4 = QTextFragment::position();
      if ((iVar4 <= iVar3) &&
         (iVar6 = QTextFragment::length(), iVar2 = local_3c, iVar1 = local_48[0],
         iVar3 < iVar4 + iVar6)) {
        if (local_40 != local_3c) {
          QTextBlock::iterator::fragment();
          uVar5 = QTextFragment::position();
          QTextCursor::setPosition(pQVar7,uVar5,0);
          QTextBlock::begin();
          if ((local_48[0] == local_38[0]) && (local_3c == local_2c)) goto LAB_4190c5d6;
          goto LAB_4190c56c;
        }
        break;
      }
      QTextBlock::iterator::operator++((iterator *)local_48);
    }
  }
  goto LAB_4190c50e;
  while( true ) {
    uVar5 = QTextFragment::position();
    QTextCursor::setPosition(pQVar7,uVar5,0);
    QTextBlock::begin();
    if ((local_48[0] == local_38[0]) && (local_3c == local_2c)) break;
LAB_4190c56c:
    QTextBlock::iterator::operator--((iterator *)local_48);
    QTextBlock::iterator::fragment();
    QTextFragment::charFormat();
    FUN_4190e220(aQStack_5c,(QTextFormat *)aQStack_50);
    iVar3 = operator==(aQStack_5c,param_2);
    FUN_4186e0ca(aQStack_5c);
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_50);
    if (iVar3 == 0) break;
  }
LAB_4190c5d6:
  local_48[0] = iVar1;
  local_3c = iVar2;
  do {
    QTextBlock::iterator::fragment();
    QTextFragment::charFormat();
    FUN_4190e220(aQStack_5c,(QTextFormat *)aQStack_50);
    iVar3 = operator==(aQStack_5c,param_2);
    FUN_4186e0ca(aQStack_5c);
    QTextFormat::~QTextFormat((QTextFormat *)aQStack_50);
    if (iVar3 == 0) break;
    iVar3 = QTextFragment::position();
    iVar4 = QTextFragment::length();
    QTextCursor::setPosition(pQVar7,iVar3 + iVar4,1);
    QTextBlock::iterator::operator++((iterator *)local_48);
  } while (local_3c != local_40);
LAB_4190c50e:
  if (*(char *)(param_1 + 0xb0) == '\0') {
    *(undefined1 *)(param_1 + 0x4c) = 0;
    QTextCursor::clearSelection();
  }
  else {
    *(undefined1 *)(param_1 + 0x4c) = 1;
  }
  FUN_4190bafc(param_1,aQStack_60);
  QWidgetTextControl::linkActivated(*(QWidgetTextControl **)(param_1 + 4),param_2);
LAB_4190c496:
  QTextCursor::~QTextCursor(aQStack_60);
  return;
}
