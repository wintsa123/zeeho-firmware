// 功能：QSortFilterProxyModel：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4158ada0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QSortFilterProxyModel::qt_metacall
          (QSortFilterProxyModel *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  iVar2 = QAbstractProxyModel::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 0x18) {
      FUN_4158a498(this,iVar2,param_4);
    }
LAB_4158adc0:
    return iVar2 + -0x18;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 0x18) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_4158adc0;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      piVar4 = (int *)*param_4;
      switch(iVar2) {
      case 0:
        setFilterRegExp((QRegExp *)this);
        break;
      case 1:
        setFilterKeyColumn(this,*piVar4);
        break;
      case 2:
        setDynamicSortFilter(this,SUB41(*piVar4,0));
        break;
      case 3:
        setFilterCaseSensitivity(this,*piVar4);
        break;
      case 4:
        setSortCaseSensitivity(this,*piVar4);
        break;
      case 5:
        setSortLocaleAware(this,SUB41(*piVar4,0));
        break;
      case 6:
        setSortRole(this,*piVar4);
        break;
      case 7:
        setFilterRole(this,*piVar4);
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
    goto switchD_4158ade4_default;
  }
  piVar4 = (int *)*param_4;
  switch(iVar2) {
  case 0:
    filterRegExp();
    iVar3 = *piVar4;
    *piVar4 = local_1c;
    local_1c = iVar3;
    QRegExp::~QRegExp((QRegExp *)&local_1c);
    goto switchD_4158ade4_default;
  case 1:
    iVar3 = filterKeyColumn(this);
    break;
  case 2:
    uVar1 = dynamicSortFilter(this);
    goto LAB_4158ae1c;
  case 3:
    iVar3 = filterCaseSensitivity();
    break;
  case 4:
    iVar3 = sortCaseSensitivity(this);
    break;
  case 5:
    uVar1 = isSortLocaleAware(this);
LAB_4158ae1c:
    *(undefined1 *)piVar4 = uVar1;
    goto switchD_4158ade4_default;
  case 6:
    iVar3 = sortRole(this);
    break;
  case 7:
    iVar3 = filterRole(this);
    break;
  default:
    goto switchD_4158ade4_default;
  }
  *piVar4 = iVar3;
switchD_4158ade4_default:
  return iVar2 + -8;
}
