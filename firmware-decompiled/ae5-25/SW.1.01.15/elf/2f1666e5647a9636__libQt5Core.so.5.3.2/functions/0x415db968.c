// 功能：QCoreApplication：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x415db968
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QCoreApplication::qt_metacall
          (QCoreApplication *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  QString *pQVar3;
  int iVar4;
  int *piVar5;
  QCoreApplication *pQVar6;
  int local_1c;
  undefined4 uStack_18;

  pQVar6 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar2 = QObject::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 6) {
      FUN_415db874(this,0,iVar2,param_4,pQVar6);
    }
LAB_415db98a:
    return iVar2 + -6;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 6) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_415db98a;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar3 = (QString *)*param_4;
      switch(iVar2) {
      case 0:
        setApplicationName(pQVar3);
        break;
      case 1:
        setApplicationVersion(pQVar3);
        break;
      case 2:
        setOrganizationName(pQVar3);
        break;
      case 3:
        setOrganizationDomain(pQVar3);
        break;
      case 4:
        setQuitLockEnabled((bool)*pQVar3);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 5) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_415db9ae_default;
  }
  piVar5 = (int *)*param_4;
  switch(iVar2) {
  case 0:
    applicationName();
    break;
  case 1:
    applicationVersion((QCoreApplication *)&local_1c);
    break;
  case 2:
    organizationName((QCoreApplication *)&local_1c);
    break;
  case 3:
    organizationDomain((QCoreApplication *)&local_1c);
    break;
  case 4:
    uVar1 = isQuitLockEnabled();
    *(undefined1 *)piVar5 = uVar1;
  default:
    goto switchD_415db9ae_default;
  }
  iVar4 = *piVar5;
  *piVar5 = local_1c;
  local_1c = iVar4;
  FUN_414d7bdc((QCoreApplication *)&local_1c);
switchD_415db9ae_default:
  return iVar2 + -5;
}
