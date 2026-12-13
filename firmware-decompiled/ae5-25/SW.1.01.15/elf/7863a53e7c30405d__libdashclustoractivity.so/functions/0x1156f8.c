// 功能：功能未能确认；菜单 SetOperatorFlag 中可见启动定时器。
// 名称：SetOperatorFlag
// 地址：0x1156f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::SetOperatorFlag(bool) */

void __thiscall Menu::SetOperatorFlag(Menu *this,bool param_1)

{
  this[0x82] = (Menu)param_1;
  if (param_1) {
    this[0x83] = (Menu)0x1;
    QTimer::start(*(int *)(this + 0x88));
    return;
  }
  return;
}
