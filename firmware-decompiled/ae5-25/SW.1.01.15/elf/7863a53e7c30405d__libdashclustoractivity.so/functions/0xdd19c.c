// 功能：PasswordUL PowerOn（电源） 中可见隐藏控件，间接调用目标待核。
// 名称：PowerOn
// 地址：0xdd19c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::PowerOn() */

void __thiscall PasswordUL::PowerOn(PasswordUL *this)

{
  int *piVar1;
  undefined4 local_20 [2];
  undefined4 local_18;

  piVar1 = *(int **)(this + 0x204);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)((int)piVar1 + 0x1bb) = 0;
    local_18 = 0x80000000;
    local_20[0] = 0;
    (**(code **)(*piVar1 + 200))(piVar1,0,local_20);
    QVariant::~QVariant((QVariant *)local_20);
  }
  mcuStart(this);
  QWidget::hide();
  QObject::deleteLater();
  return;
}
