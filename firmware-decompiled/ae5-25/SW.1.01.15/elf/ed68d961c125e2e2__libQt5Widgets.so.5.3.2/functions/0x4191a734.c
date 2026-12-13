// 功能：QMessageBox：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4191a734
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QMessageBox::qt_metacall(QMessageBox *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  QString *pQVar4;
  QArrayData *local_34;
  undefined4 local_30 [3];
  undefined4 local_24;
  int local_1c;

  iVar1 = QDialog::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 3) {
      FUN_41919d3a(this,0,iVar1,param_4);
    }
LAB_4191a758:
    return iVar1 + -3;
  }
  if (param_2 == 0xc) {
    if (iVar1 < 3) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_4191a758;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QString *)*param_4;
      switch(iVar1) {
      case 0:
        setText(this,pQVar4);
        break;
      case 1:
        setIcon(this,*(undefined4 *)pQVar4);
        break;
      case 2:
        setIconPixmap(this,(QPixmap *)pQVar4);
        break;
      case 3:
        setTextFormat(this,*(undefined4 *)pQVar4);
        break;
      case 4:
        setStandardButtons(this,*(undefined4 *)pQVar4);
        break;
      case 5:
        setDetailedText((QString *)this);
        break;
      case 6:
        setInformativeText(this,pQVar4);
        break;
      case 7:
        setTextInteractionFlags(this,*(undefined4 *)pQVar4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar1;
      }
      if (iVar1 < 8) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_4191a77c_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar1) {
  case 0:
    text((QMessageBox *)local_30);
    goto LAB_4191a792;
  case 1:
    uVar3 = icon(this);
    break;
  case 2:
    iconPixmap();
    uVar3 = param_4[3];
    param_4[3] = local_24;
    local_24 = uVar3;
    if (local_1c == 3) {
      param_4[5] = 3;
      QPixmap::colorTable();
      QPixmap::setColorTable(param_4,&local_34);
      iVar2 = FUN_4186e0b6(local_34);
      if (iVar2 == 0) {
        QArrayData::deallocate(local_34,4,4);
      }
    }
    QPixmap::~QPixmap((QPixmap *)local_30);
    goto switchD_4191a77c_default;
  case 3:
    uVar3 = textFormat(this);
    break;
  case 4:
    uVar3 = standardButtons(this);
    break;
  case 5:
    detailedText();
    goto LAB_4191a792;
  case 6:
    informativeText();
LAB_4191a792:
    uVar3 = *param_4;
    *param_4 = local_30[0];
    local_30[0] = uVar3;
    FUN_4186e0ca(local_30);
    goto switchD_4191a77c_default;
  case 7:
    uVar3 = textInteractionFlags(this);
    break;
  default:
    goto switchD_4191a77c_default;
  }
  *param_4 = uVar3;
switchD_4191a77c_default:
  return iVar1 + -8;
}
