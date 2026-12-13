// 功能：QCommandLinkButton：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41994048
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLinkButton::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QCommandLinkButton::qt_metacall
          (QCommandLinkButton *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  QArrayData *pQVar5;

  iVar3 = QPushButton::qt_metacall();
  if (iVar3 < 0) {
    return iVar3;
  }
  if (param_2 == 1) {
    param_4 = (undefined4 *)*param_4;
    if (iVar3 == 0) {
      description();
      pQVar5 = (QArrayData *)*param_4;
      *param_4 = 1;
      if (*(int *)pQVar5 != 0) {
        if (*(int *)pQVar5 == -1) goto LAB_41994064;
        do {
          ExclusiveAccess(pQVar5);
          iVar4 = *(int *)pQVar5;
          bVar1 = (bool)hasExclusiveAccess(pQVar5);
        } while (!bVar1);
        *(int *)pQVar5 = iVar4 + -1;
        if (iVar4 + -1 != 0) goto LAB_41994064;
      }
      QArrayData::deallocate(pQVar5,2,4);
    }
    else if (iVar3 == 1) {
      uVar2 = QPushButton::isFlat((QPushButton *)this);
      *(undefined1 *)param_4 = uVar2;
    }
  }
  else if (param_2 == 2) {
    if (iVar3 == 0) {
      setDescription(this,(QString *)*param_4);
    }
    else if (iVar3 == 1) {
      QPushButton::setFlat((QPushButton *)this,(bool)*(QString *)*param_4);
    }
  }
  else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
          (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
    if (param_2 != 0xb) {
      return iVar3;
    }
    if (iVar3 < 2) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
LAB_41994064:
  return iVar3 + -2;
}
