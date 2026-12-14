// 功能：实现 processInputMethodEvent：解析输入并执行相应处理流程；调用 QWidgetLineControl::processInputMethodEvent、QTextLayout::preeditAreaText、FUN_4186e0ca、updatePasswordEchoEditing、removeSelectedText，操作全局量 LAB_419102d0，根据条件分支处理，包含循环遍历。
// 名称：processInputMethodEvent
// 地址：0x4191024c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::processInputMethodEvent(QInputMethodEvent*) */

void __thiscall
QWidgetLineControl::processInputMethodEvent(QWidgetLineControl *this,QInputMethodEvent *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  QTextFormat *pQVar7;
  undefined4 *puVar8;
  void *pvVar9;
  int iVar10;
  bool bVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int local_68;
  int local_60;
  uint *local_4c;
  QTextFormat aQStack_48 [8];
  QTextFormat aQStack_40 [8];
  int local_38;
  int local_34;
  QTextCharFormat aQStack_30 [12];

  if (*(int *)(*(int *)(param_1 + 0x14) + 4) == 0) {
    QTextLayout::preeditAreaText();
    iVar3 = ::operator==((QString *)(param_1 + 0xc),(QString *)&local_38);
    if (iVar3 == 0) {
      bVar11 = true;
    }
    else if (*(int *)(param_1 + 0x1c) < 1) {
      bVar11 = false;
    }
    else {
      bVar11 = true;
    }
    FUN_4186e0ca((QString *)&local_38);
    if (!bVar11) {
      local_60 = -1;
      bVar11 = false;
      goto LAB_419102d0;
    }
  }
  local_60 = *(int *)(this + 0x74);
  if (((((byte)this[0x24] & 0x3f) >> 4 == 3) && (*(int *)(this + 0x8c) == 0)) &&
     (this[0x88] == (QWidgetLineControl)0x0)) {
    updatePasswordEchoEditing(this,true);
    *(undefined4 *)(this + 0x7c) = 0;
    *(undefined4 *)(this + 0x80) = *(undefined4 *)(*(int *)(this + 8) + 4);
  }
  removeSelectedText(this);
  bVar11 = true;
LAB_419102d0:
  iVar3 = *(int *)(param_1 + 0x18);
  uVar12 = *(uint *)(this + 0x14);
  if (iVar3 < 1) {
    iVar4 = *(int *)(param_1 + 0x1c);
    iVar10 = iVar3;
    if (-iVar4 != iVar3 && iVar4 <= -iVar3) {
      iVar10 = -iVar4;
    }
    uVar14 = *(int *)(*(int *)(param_1 + 0x14) + 4) + iVar10 + uVar12;
  }
  else {
    uVar14 = uVar12;
  }
  iVar3 = uVar12 + iVar3;
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  *(int *)(this + 0x14) = iVar3;
  if (*(int *)(param_1 + 0x1c) != 0) {
    *(int *)(this + 0x7c) = *(int *)(this + 0x14);
    *(int *)(this + 0x80) = *(int *)(param_1 + 0x1c) + *(int *)(this + 0x14);
    removeSelectedText(this);
  }
  bVar1 = *(int *)(*(int *)(param_1 + 0x14) + 4) != 0;
  if (bVar1) {
    internalInsert(this,(QString *)(param_1 + 0x14));
  }
  iVar10 = 0;
  iVar3 = *(int *)(param_1 + 0x10);
  uVar12 = *(uint *)(*(int *)(this + 8) + 4);
  if ((int)uVar12 <= (int)uVar14) {
    uVar14 = uVar12;
  }
  *(uint *)(this + 0x14) = uVar14 & ~((int)uVar14 >> 0x1f);
  bVar2 = false;
  for (; iVar10 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8); iVar10 = iVar10 + 1) {
    piVar5 = *(int **)(iVar3 + 0x10 + (*(int *)(iVar3 + 8) + iVar10) * 4);
    if (*piVar5 == 4) {
      iVar4 = piVar5[2];
      uVar14 = *(uint *)(*(int *)(this + 8) + 4);
      uVar12 = piVar5[1] + iVar4;
      if ((int)uVar14 <= (int)uVar12) {
        uVar12 = uVar14;
      }
      uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
      *(uint *)(this + 0x14) = uVar12;
      if (iVar4 == 0) {
        iVar4 = *(int *)(this + 0x7c);
        iVar13 = *(int *)(this + 0x80);
        *(undefined4 *)(this + 0x7c) = 0;
        *(undefined4 *)(this + 0x80) = 0;
        if (iVar4 != iVar13) {
          bVar2 = true;
        }
        bVar1 = true;
      }
      else {
        uVar6 = piVar5[1];
        if ((int)uVar14 <= piVar5[1]) {
          uVar6 = uVar14;
        }
        uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
        *(uint *)(this + 0x7c) = uVar6;
        *(uint *)(this + 0x80) = uVar12;
        if ((int)uVar12 < (int)uVar6) {
          *(uint *)(this + 0x7c) = uVar12;
          *(uint *)(this + 0x80) = uVar6;
        }
        bVar2 = true;
        bVar1 = true;
      }
    }
  }
  iVar3 = *(int *)(this + 0x18);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
  this[0x24] = (QWidgetLineControl)((byte)this[0x24] & 0xfe);
  local_4c = &QListData::shared_null;
  local_68 = 0;
  while( true ) {
    iVar10 = *(int *)(param_1 + 0x10);
    if (*(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8) <= local_68) break;
    piVar5 = *(int **)(iVar10 + (*(int *)(iVar10 + 8) + local_68) * 4 + 0x10);
    if (*piVar5 == 1) {
      *(int *)(this + 0x18) = piVar5[1];
      this[0x24] = (QWidgetLineControl)((byte)this[0x24] & 0xfe | piVar5[2] == 0);
    }
    else if (*piVar5 == 0) {
      iVar10 = ::QVariant::userType();
      if (iVar10 == 0x4e) {
        pQVar7 = (QTextFormat *)::QVariant::constData();
        QTextFormat::QTextFormat(aQStack_40,pQVar7);
      }
      else {
        QTextFormat::QTextFormat((QTextFormat *)&local_38);
        iVar10 = ::QVariant::convert((int)(piVar5 + 4),(void *)0x4e);
        if (iVar10 == 0) {
          QTextFormat::QTextFormat(aQStack_40);
        }
        else {
          QTextFormat::QTextFormat(aQStack_40,(QTextFormat *)&local_38);
        }
        QTextFormat::~QTextFormat((QTextFormat *)&local_38);
      }
      QTextFormat::toCharFormat();
      QTextFormat::~QTextFormat(aQStack_40);
      iVar10 = QTextFormat::type();
      if (iVar10 == 2) {
        QTextCharFormat::QTextCharFormat(aQStack_30);
        local_38 = piVar5[1] + *(int *)(this + 0x14);
        local_34 = piVar5[2];
        QTextFormat::operator=((QTextFormat *)aQStack_30,aQStack_48);
        if (*local_4c < 2) {
          puVar8 = (undefined4 *)QListData::append();
        }
        else {
          puVar8 = (undefined4 *)FUN_4190e484(&local_4c,0x7fffffff,1);
        }
        pvVar9 = operator_new(0x10);
        FUN_41910e16(pvVar9,(QTextFormat *)&local_38);
        *puVar8 = pvVar9;
        QTextFormat::~QTextFormat((QTextFormat *)aQStack_30);
      }
      QTextFormat::~QTextFormat(aQStack_48);
    }
    local_68 = local_68 + 1;
  }
  QTextLayout::setAdditionalFormats((QList *)(this + 0x84));
  updateDisplayText(this,true);
  if (bVar1) {
    emitCursorPositionChanged(this);
  }
  else if (*(int *)(this + 0x18) != iVar3) {
    updateMicroFocus(this);
  }
  if (bVar11) {
    finishChange(this,local_60,false,true);
  }
  if (bVar2) {
    selectionChanged(this);
  }
  iVar3 = FUN_4186e0b6(local_4c);
  if (iVar3 == 0) {
    FUN_4190e962(local_4c);
  }
  return;
}
