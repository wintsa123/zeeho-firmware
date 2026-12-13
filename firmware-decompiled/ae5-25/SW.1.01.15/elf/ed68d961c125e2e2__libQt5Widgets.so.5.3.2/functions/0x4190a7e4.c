// 功能：QWidgetTextControl：查找 NextPrevAnchor。
// 名称：findNextPrevAnchor
// 地址：0x4190a7e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::findNextPrevAnchor(QTextCursor const&, bool, QTextCursor&) */

undefined4 __thiscall
QWidgetTextControl::findNextPrevAnchor
          (QWidgetTextControl *this,QTextCursor *param_1,bool param_2,QTextCursor *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int local_84;
  undefined4 *local_74;
  undefined4 *puStack_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 *local_58;
  undefined4 uStack_54;
  int iStack_50;
  int local_4c;
  undefined4 *local_48;
  undefined4 uStack_44;
  int local_40;
  int local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  int iStack_30;
  int local_2c;

  iVar6 = *(int *)(this + 4);
  local_74 = &QArrayData::shared_null;
  if (!param_2) {
    iVar2 = QTextCursor::selectionStart();
    if (0 < iVar2) {
      iVar2 = iVar2 + -1;
    }
    QTextDocument::findBlock((int)&local_6c);
    QTextBlock::begin();
    QTextBlock::end();
    iVar3 = QTextBlock::position();
    if (iVar3 == iVar2) {
      QTextBlock::begin();
      local_48 = local_38;
      uStack_44 = local_34;
      local_40 = iStack_30;
      local_3c = local_2c;
    }
    else {
      do {
        if ((local_48 == local_58) && (local_3c == local_4c)) {
          local_48 = (undefined4 *)0x0;
          uStack_44 = 0;
          local_40 = 0;
          local_3c = 0;
          local_6c = (undefined4 *)0x0;
          local_68 = 0;
          break;
        }
        QTextBlock::iterator::operator--((iterator *)&local_48);
        if (local_3c == local_40) break;
        QTextBlock::iterator::fragment();
        iVar3 = QTextFragment::position();
        QTextBlock::iterator::fragment();
        iVar5 = QTextFragment::length();
      } while (iVar2 < iVar3 + iVar5 + -1);
    }
    local_84 = -1;
    while (iVar2 = QTextBlock::isValid(), iVar2 != 0) {
      if (local_3c != local_40) {
        do {
          QTextBlock::iterator::fragment();
          QTextFragment::charFormat();
          iVar2 = FUN_4190e218((QTextFormat *)&local_64);
          if ((iVar2 != 0) && (iVar2 = QTextFormat::hasProperty((int)&local_64), iVar2 != 0)) {
            local_84 = QTextFragment::position();
            iVar2 = QTextFragment::length();
            local_84 = local_84 + iVar2;
            FUN_4190e220((QString *)&puStack_70,(QTextFormat *)&local_64);
            puVar1 = local_74;
            local_74 = puStack_70;
            puStack_70 = puVar1;
            FUN_4186e0ca((QString *)&puStack_70);
            QTextFormat::~QTextFormat((QTextFormat *)&local_64);
            if (local_84 != -1) {
              if (local_3c == local_40) goto LAB_4190aaea;
              goto LAB_4190ab56;
            }
            break;
          }
          if ((local_48 == local_58) && (local_3c == local_4c)) {
            local_48 = (undefined4 *)0x0;
            uStack_44 = 0;
            local_40 = 0;
            local_3c = 0;
          }
          else {
            QTextBlock::iterator::operator--((iterator *)&local_48);
          }
          QTextFormat::~QTextFormat((QTextFormat *)&local_64);
        } while (local_3c != local_40);
      }
      local_84 = -1;
LAB_4190aaea:
      QTextBlock::previous();
      local_6c = local_38;
      local_68 = local_34;
      QTextBlock::end();
      local_48 = local_38;
      uStack_44 = local_34;
      local_40 = iStack_30;
      local_3c = local_2c;
      QTextBlock::begin();
      if ((local_48 != local_38) || (local_3c != local_2c)) {
        QTextBlock::iterator::operator--((iterator *)&local_48);
      }
      QTextBlock::begin();
      local_58 = local_38;
      uStack_54 = local_34;
      iStack_50 = iStack_30;
      local_4c = local_2c;
    }
    uVar4 = 0xffffffff;
    goto LAB_4190a928;
  }
  iVar2 = QTextCursor::selectionEnd();
  QTextDocument::findBlock((int)&local_64);
  QTextBlock::begin();
  while (local_40 != local_3c) {
    QTextBlock::iterator::fragment();
    iVar3 = QTextFragment::position();
    if (iVar2 <= iVar3) break;
    QTextBlock::iterator::operator++((iterator *)&local_48);
  }
  while (iVar2 = QTextBlock::isValid(), iVar2 != 0) {
    while (local_40 != local_3c) {
      QTextBlock::iterator::fragment();
      QTextFragment::charFormat();
      iVar2 = FUN_4190e218((QTextFormat *)&local_58);
      if ((iVar2 != 0) && (iVar2 = QTextFormat::hasProperty((int)&local_58), iVar2 != 0)) {
        local_84 = QTextFragment::position();
        FUN_4190e220((QString *)&local_6c,(QTextFormat *)&local_58);
        puVar1 = local_6c;
        local_6c = local_74;
        local_74 = puVar1;
        FUN_4186e0ca((QString *)&local_6c);
        QTextFormat::~QTextFormat((QTextFormat *)&local_58);
        if (local_84 != -1) {
          goto LAB_4190a8c8;
        }
        break;
      }
      QTextFormat::~QTextFormat((QTextFormat *)&local_58);
      QTextBlock::iterator::operator++((iterator *)&local_48);
    }
    QTextBlock::next();
    local_64 = local_38;
    local_60 = local_34;
    QTextBlock::begin();
    local_48 = local_38;
    uStack_44 = local_34;
    local_40 = iStack_30;
    local_3c = local_2c;
  }
  goto LAB_4190abe8;
LAB_4190a8c8:
  if (local_40 == local_3c) goto LAB_4190a916;
  QTextBlock::iterator::fragment();
  QTextFragment::charFormat();
  iVar2 = FUN_4190e218((QTextFormat *)&local_58);
  if (iVar2 == 0) {
LAB_4190a904:
    uVar4 = QTextFragment::position();
    QTextFormat::~QTextFormat((QTextFormat *)&local_58);
    if (uVar4 != 0xffffffff) goto LAB_4190a928;
    goto LAB_4190a916;
  }
  FUN_4190e220((QString *)&local_6c,(QTextFormat *)&local_58);
  iVar2 = ::operator==((QString *)&local_6c,(QString *)&local_74);
  FUN_4186e0ca((QString *)&local_6c);
  if (iVar2 == 0) goto LAB_4190a904;
  QTextFormat::~QTextFormat((QTextFormat *)&local_58);
  QTextBlock::iterator::operator++((iterator *)&local_48);
  goto LAB_4190a8c8;
LAB_4190a916:
  iVar2 = QTextBlock::position();
  iVar3 = QTextBlock::length();
  uVar4 = (iVar2 + iVar3) - 1;
  goto LAB_4190a928;
  while( true ) {
    FUN_4190e220((QString *)&puStack_70,(QTextFormat *)&local_64);
    iVar2 = ::operator==((QString *)&puStack_70,(QString *)&local_74);
    FUN_4186e0ca((QString *)&puStack_70);
    if (iVar2 == 0) goto LAB_4190ab8a;
    if ((local_48 == local_58) && (local_3c == local_4c)) {
      local_48 = (undefined4 *)0x0;
      uStack_44 = 0;
      local_40 = 0;
      local_3c = 0;
    }
    else {
      QTextBlock::iterator::operator--((iterator *)&local_48);
    }
    QTextFormat::~QTextFormat((QTextFormat *)&local_64);
    if (local_3c == local_40) break;
LAB_4190ab56:
    QTextBlock::iterator::fragment();
    QTextFragment::charFormat();
    iVar2 = FUN_4190e218((QTextFormat *)&local_64);
    if (iVar2 == 0) {
LAB_4190ab8a:
      iVar2 = QTextFragment::position();
      iVar3 = QTextFragment::length();
      uVar4 = iVar2 + iVar3;
      QTextFormat::~QTextFormat((QTextFormat *)&local_64);
      if (uVar4 != 0xffffffff) goto LAB_4190a928;
      break;
    }
  }
  uVar4 = QTextBlock::position();
  uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
LAB_4190a928:
  if ((local_84 == -1) || (uVar4 == 0xffffffff)) {
LAB_4190abe8:
    uVar7 = 0;
  }
  else {
    QTextCursor::operator=(param_3,(QTextCursor *)(iVar6 + 0x48));
    QTextCursor::setPosition(param_3,local_84,0);
    QTextCursor::setPosition(param_3,uVar4,1);
    uVar7 = 1;
  }
  FUN_4186e0ca(&local_74);
  return uVar7;
}
