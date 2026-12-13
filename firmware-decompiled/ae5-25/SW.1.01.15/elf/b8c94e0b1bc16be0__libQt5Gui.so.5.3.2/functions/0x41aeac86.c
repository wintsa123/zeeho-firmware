// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：update
// 地址：0x41aeac86
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethod::update(QFlags<Qt::InputMethodQuery>) */

void __thiscall QInputMethod::update(QInputMethod *this,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  if (param_2 << 0x1f < 0) {
    uVar1 = QGuiApplication::focusObject();
    FUN_41aeac46(iVar3,uVar1);
    FUN_41adac9c();
  }
  piVar2 = (int *)FUN_41aea964(*(undefined4 *)(iVar3 + 0x7c));
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x3c))(piVar2,param_2);
  }
  if (param_2 << 0x1e < 0) {
    QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
    return;
  }
  return;
}
