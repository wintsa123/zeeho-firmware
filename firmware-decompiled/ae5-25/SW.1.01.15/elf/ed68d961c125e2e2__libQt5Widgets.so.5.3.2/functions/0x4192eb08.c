// 功能：QHeaderView：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4192eb08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QHeaderView::qt_metacall(QHeaderView *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;

  puVar5 = param_4;
  iVar2 = QAbstractItemView::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 0x14) {
      FUN_4192d81e(this,0,iVar2,param_4,puVar5);
    }
LAB_4192eb2a:
    return iVar2 + -0x14;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 0x14) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_4192eb2a;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      piVar4 = (int *)*param_4;
      switch(iVar2) {
      case 0:
        setSortIndicatorShown(this,SUB41(*piVar4,0));
        break;
      case 1:
        setHighlightSections(this,SUB41(*piVar4,0));
        break;
      case 2:
        setStretchLastSection(this,SUB41(*piVar4,0));
        break;
      case 3:
        setCascadingSectionResizes(this,SUB41(*piVar4,0));
        break;
      case 4:
        setDefaultSectionSize((int)this);
        break;
      case 5:
        setMinimumSectionSize(this,*piVar4);
        break;
      case 6:
        setMaximumSectionSize(this,*piVar4);
        break;
      case 7:
        setDefaultAlignment(this,*piVar4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 8) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_4192eb4c_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar2) {
  case 0:
    uVar1 = isSortIndicatorShown(this);
    break;
  case 1:
    uVar1 = highlightSections(this);
    break;
  case 2:
    uVar1 = stretchLastSection(this);
    break;
  case 3:
    uVar1 = cascadingSectionResizes(this);
    break;
  case 4:
    uVar3 = defaultSectionSize(this);
    goto LAB_4192eb82;
  case 5:
    uVar3 = minimumSectionSize();
    goto LAB_4192eb82;
  case 6:
    uVar3 = maximumSectionSize(this);
    goto LAB_4192eb82;
  case 7:
    uVar3 = defaultAlignment(this);
LAB_4192eb82:
    *param_4 = uVar3;
  default:
    goto switchD_4192eb4c_default;
  }
  *(undefined1 *)param_4 = uVar1;
switchD_4192eb4c_default:
  return iVar2 + -8;
}
