// 功能：DialogConnect::slot_headset_acceptcall：this+0x44==1 时调用 AcceptCall 接听，把状态置 3、通话计时文本 this+0x70 重置为 "00:00"，调用虚函数 +0x114 关闭/返回页面，刷新界面并停止菜单定时器。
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
