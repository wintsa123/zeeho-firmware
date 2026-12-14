// 功能：实现 ensurePolished：处理相关业务逻辑；调用 QWidget::ensurePolished、QEvent::QEvent、QCoreApplication::sendEvent、FUN_41876bae、FUN_4188ac06，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ensurePolished
// 地址：0x41887d64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::ensurePolished() const */

void __thiscall QWidget::ensurePolished(QWidget *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QWidget *this_00;
  int iVar4;
  undefined1 auStack_38 [4];
  QEvent aQStack_34 [12];
  QEvent aQStack_28 [16];

  iVar4 = *(int *)(this + 4);
  iVar1 = (*(code *)**(undefined4 **)this)();
  if (*(int *)(iVar4 + 100) != iVar1) {
    *(int *)(iVar4 + 100) = iVar1;
    QEvent::QEvent(aQStack_34,0x4b);
    QCoreApplication::sendEvent((QObject *)this,aQStack_34);
    FUN_41876bae(auStack_38,iVar4 + 0xc);
    for (iVar1 = 0; iVar2 = FUN_4188ac06(auStack_38), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      piVar3 = (int *)FUN_4188ac10(auStack_38,iVar1);
      if (((int)((uint)*(byte *)(*(int *)(*piVar3 + 4) + 0x10) << 0x1f) < 0) &&
         (this_00 = (QWidget *)FUN_4188a9ce(), this_00 != (QWidget *)0x0)) {
        ensurePolished(this_00);
      }
    }
    if ((*(int *)(iVar4 + 8) != 0) && ((int)((uint)*(byte *)(iVar4 + 0x10) << 0x1b) < 0)) {
      QChildEvent::QChildEvent((QChildEvent *)aQStack_28,0x45,this);
      QCoreApplication::sendEvent(*(QObject **)(iVar4 + 8),aQStack_28);
      QChildEvent::~QChildEvent((QChildEvent *)aQStack_28);
    }
    FUN_4188acf2(auStack_38);
    QEvent::~QEvent(aQStack_34);
  }
  return;
}
