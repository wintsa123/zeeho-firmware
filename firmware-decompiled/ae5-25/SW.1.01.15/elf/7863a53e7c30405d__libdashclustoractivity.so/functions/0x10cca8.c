// 功能：功能未能确认；可见对 IpcModule::get_ipc_setItem1、slots_theme_chage 的调用。
// 名称：slots_button_clicked_back
// 地址：0x10cca8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_button_clicked_back() */

void __thiscall BaseWidget::slots_button_clicked_back(BaseWidget *this)

{
  uint in_r1;

  IpcModule::get_ipc_setItem1();
  slots_theme_chage(this,in_r1 & 0xff);
  return;
}
