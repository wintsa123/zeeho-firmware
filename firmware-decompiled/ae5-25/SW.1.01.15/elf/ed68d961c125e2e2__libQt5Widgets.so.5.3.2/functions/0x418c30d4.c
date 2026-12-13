// 功能：QAbstractSpinBox：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x418c30d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QAbstractSpinBox::keyPressEvent(QKeyEvent*) */

void __thiscall QAbstractSpinBox::keyPressEvent(QAbstractSpinBox *this,QKeyEvent *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  int iVar9;
  bool bVar10;
  undefined4 local_4c;
  undefined **local_48;
  undefined *local_44;
  QAbstractSpinBox *pQStack_40;
  undefined4 local_3c;
  QVariant aQStack_38 [20];

  piVar7 = *(int **)(this + 4);
  local_48 = *(undefined ***)(param_1 + 0x14);
  FUN_4186dff2();
  if (*(int *)((int)local_48 + 4) == 0) {
    bVar10 = false;
  }
  else {
    iVar2 = QLineEdit::cursorPosition((QLineEdit *)piVar7[0x40]);
    if (iVar2 < *(int *)(piVar7[0x41] + 4)) {
      bVar10 = true;
    }
    else {
      bVar10 = false;
    }
  }
  FUN_4186e0ca((QAccessibleEvent *)&local_48);
  if (bVar10) {
    QLineEdit::setCursorPosition((QLineEdit *)piVar7[0x40],*(int *)(piVar7[0x41] + 4));
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0x55) {
    iVar2 = QKeyEvent::modifiers();
    if (iVar2 << 5 < 0) {
      QGuiApplication::platformName();
      local_48 = (undefined **)0x3;
      local_44 = &DAT_419a2394;
      iVar2 = QString::operator==((QString *)&local_4c,3,&DAT_419a2394);
      FUN_4186e0ca((QString *)&local_4c);
      if (iVar2 != 0) {
        param_1[10] = (QKeyEvent)((byte)param_1[10] | 4);
        iVar2 = isReadOnly(this);
        if (iVar2 == 0) {
          (**(code **)(*(int *)this + 0xd4))(this);
          return;
        }
        return;
      }
    }
    goto switchD_418c3148_caseD_1000006;
  }
  switch(iVar2) {
  case 0x1000004:
  case 0x1000005:
    iVar9 = *(int *)(*(int *)(piVar7[0x40] + 4) + 0x100);
    local_4c = *(undefined4 *)(iVar9 + 0x78);
    *(undefined4 *)(iVar9 + 0x78) = &QArrayData::shared_null;
    FUN_418c385c((QAccessibleEvent *)&local_48,(undefined4 *)(iVar9 + 0x78));
    FUN_418c3842((QAccessibleEvent *)&local_48);
    FUN_418c3842(&local_4c);
    iVar2 = *piVar7;
    bVar1 = *(byte *)(piVar7 + 0x65);
    *(undefined4 *)(iVar9 + 0x70) = 0;
    *(undefined4 *)(iVar9 + 0x74) = 0;
    (**(code **)(iVar2 + 0x24))(piVar7,(bVar1 & 0x7f) >> 6);
    selectAll();
    param_1[10] = (QKeyEvent)((byte)param_1[10] & 0xfb);
    editingFinished(this);
    QLineEdit::returnPressed((QLineEdit *)piVar7[0x40]);
    return;
  case 0x1000010:
  case 0x1000011:
    iVar2 = QKeyEvent::modifiers();
    if (iVar2 << 6 < 0) {
      iVar2 = QLineEdit::cursorPosition((QLineEdit *)piVar7[0x40]);
      QLineEdit::displayText((QLineEdit *)&local_48);
      if (*(int *)(param_1 + 0x18) == 0x1000011) {
        if ((iVar2 != 0) || (*(int *)(piVar7[0x41] + 4) == 0)) {
          iVar5 = *(int *)((int)local_48 + 4) - *(int *)(piVar7[0x42] + 4);
          bVar10 = SBORROW4(iVar5,iVar2);
          iVar9 = iVar5 - iVar2;
LAB_418c3360:
          if (iVar5 != iVar2 && iVar9 < 0 == bVar10) {
            QLineEdit::setSelection((QLineEdit *)piVar7[0x40],iVar2,iVar5 - iVar2);
            param_1[10] = (QKeyEvent)((byte)param_1[10] | 4);
            FUN_4186e0ca((QAccessibleEvent *)&local_48);
            return;
          }
        }
      }
      else if ((iVar2 != *(int *)((int)local_48 + 4)) || (*(int *)(piVar7[0x42] + 4) == 0)) {
        iVar5 = *(int *)(piVar7[0x41] + 4);
        bVar10 = SBORROW4(iVar2,iVar5);
        iVar9 = iVar2 - iVar5;
        goto LAB_418c3360;
      }
      FUN_4186e0ca((QAccessibleEvent *)&local_48);
    }
  default:
switchD_418c3148_caseD_1000006:
    (**(code **)(*(int *)piVar7[0x40] + 0x14))((int *)piVar7[0x40],param_1);
    iVar2 = FUN_418739be(this,0xf);
    if (iVar2 == 0) {
      *(byte *)((int)piVar7 + 0x195) = *(byte *)((int)piVar7 + 0x195) | 1;
    }
    break;
  case 0x1000013:
  case 0x1000015:
    bVar10 = false;
    iVar9 = 1;
    goto LAB_418c3180;
  case 0x1000016:
  case 0x1000017:
    bVar10 = true;
    iVar9 = 10;
LAB_418c3180:
    param_1[10] = (QKeyEvent)((byte)param_1[10] | 4);
    bVar8 = iVar2 == 0x1000016 || iVar2 == 0x1000013;
    uVar3 = (**(code **)(*(int *)this + 0xd8))(this);
    if (bVar8) {
      uVar6 = 1;
    }
    else {
      uVar6 = 2;
    }
    if ((uVar3 & uVar6) != 0) {
      if (iVar2 != 0x1000016 && iVar2 != 0x1000013) {
        iVar9 = -iVar9;
      }
      piVar4 = (int *)QWidget::style((QWidget *)this);
      iVar2 = (**(code **)(*piVar4 + 0x78))(piVar4,0x2a,0,this,0);
      if (iVar2 != 0) {
        if (bVar8) {
          iVar2 = 0x11;
        }
        else {
          iVar2 = 0x21;
        }
        piVar7[0x5a] = iVar2;
      }
      if (piVar7[0x55] == -1) {
        (**(code **)(*(int *)this + 0xd0))(this,iVar9);
      }
      if (((((int)((uint)(byte)param_1[0x2a] << 0x1f) < 0) && (!bVar10)) && (piVar7[0x57] == -1)) &&
         (piVar7[0x55] == -1)) {
        FUN_418c193c(piVar7,bVar8,1);
      }
      local_44 = (undefined *)0x80c1;
      local_3c = 0xffffffff;
      local_48 = &PTR_FUN_418c0cc0_1_41a28f78;
      pQStack_40 = this;
      ::QVariant::QVariant(aQStack_38,(QVariant *)(piVar7 + 0x44));
      local_44 = (undefined *)0x800e;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_48);
      FUN_418c0cc0((QAccessibleEvent *)&local_48);
    }
  }
  return;
}
