// 功能：SpTableList：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41feda3c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpTableList::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
SpTableList::qt_metacall(SpTableList *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QColor QVar1;
  int iVar2;
  undefined4 uVar3;
  QColor *pQVar4;
  SpTableList aSStack_28 [20];

  iVar2 = QTableView::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 2) {
      FUN_41fed978(this,0,iVar2,param_4);
    }
LAB_41feda60:
    return iVar2 + -2;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 2) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41feda60;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QColor *)*param_4;
      switch(iVar2) {
      case 0:
        setItemHeight(this,(int *)pQVar4);
        break;
      case 1:
        setItemWidth(this,(int *)pQVar4);
        break;
      case 2:
        setCenterFontSize((int *)this);
        break;
      case 3:
        setTailFontSize((int *)this);
        break;
      case 4:
        setHightColor(this,pQVar4);
        break;
      case 5:
        setUseDefaultStyle(this,(bool)*pQVar4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 6) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41feda84_default;
  }
  pQVar4 = (QColor *)*param_4;
  switch(iVar2) {
  case 0:
    uVar3 = itemHeight(this);
    break;
  case 1:
    uVar3 = itemWidth(this);
    break;
  case 2:
    uVar3 = centerFontSize();
    break;
  case 3:
    uVar3 = tailFontSize();
    break;
  case 4:
    hightColor(aSStack_28);
    QColor::operator=(pQVar4,(QColor *)aSStack_28);
    goto switchD_41feda84_default;
  case 5:
    QVar1 = (QColor)useDefaultStyle(this);
    *pQVar4 = QVar1;
  default:
    goto switchD_41feda84_default;
  }
  *(undefined4 *)pQVar4 = uVar3;
switchD_41feda84_default:
  return iVar2 + -6;
}
