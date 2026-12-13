// 功能：功能未能确认；DialogConnect slot_headset_acceptcall 中可见请求重绘，间接调用目标待核。
// 名称：slot_headset_acceptcall
// 地址：0x136288
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::slot_headset_acceptcall() */

void __thiscall DialogConnect::slot_headset_acceptcall(DialogConnect *this)

{
  int iVar1;

  if (*(int *)(this + 0x44) == 1) {
    AcceptCall(this,this + 0x90);
    *(undefined4 *)(this + 0x44) = 3;
    QString::operator=((QString *)(this + 0x70),"00:00");
    (**(code **)(*(int *)this + 0x114))(this);
    QWidget::update();
    iVar1 = Menu::GetInstance((QWidget *)0x0);
    FUN_00135a68(iVar1 + 0x88);
    return;
  }
  return;
}
