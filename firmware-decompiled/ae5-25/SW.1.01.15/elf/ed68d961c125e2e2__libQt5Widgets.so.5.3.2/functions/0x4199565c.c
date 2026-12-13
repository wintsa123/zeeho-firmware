// 功能：QStackedWidget：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4199565c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedWidget::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QStackedWidget::qt_metacall(QStackedWidget *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = QFrame::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 4) {
      FUN_41995590(this,0,iVar1,param_4,puVar3);
    }
  }
  else {
    if (param_2 != 0xc) {
      if (param_2 == 1) {
        param_4 = (undefined4 *)*param_4;
        if (iVar1 == 0) {
          uVar2 = currentIndex(this);
        }
        else {
          if (iVar1 != 1) goto LAB_419956b4;
          uVar2 = count(this);
        }
        *param_4 = uVar2;
      }
      else if (param_2 == 2) {
        if (iVar1 == 0) {
          setCurrentIndex((int)this);
        }
      }
      else if (((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
               ((param_2 != 6 && (param_2 != 7)))) && (param_2 != 8)) {
        if (param_2 != 0xb) {
          return iVar1;
        }
        if (iVar1 < 2) {
          *(undefined4 *)*param_4 = 0xffffffff;
        }
      }
LAB_419956b4:
      return iVar1 + -2;
    }
    if (iVar1 < 4) {
      puVar3 = (undefined4 *)*param_4;
      if ((iVar1 == 3) && (*(int *)param_4[1] == 0)) {
        uVar2 = FUN_4189142c();
        *puVar3 = uVar2;
      }
      else {
        *puVar3 = 0xffffffff;
      }
    }
  }
  return iVar1 + -4;
}
