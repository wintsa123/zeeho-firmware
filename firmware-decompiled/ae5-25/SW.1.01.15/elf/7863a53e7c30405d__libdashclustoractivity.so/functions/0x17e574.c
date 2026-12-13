// 功能：发出 BaseDialog 的 sig_ask_mcu_dialog_state 信号。
// 名称：sig_ask_mcu_dialog_state
// 地址：0x17e574
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::sig_ask_mcu_dialog_state(unsigned short) */

void BaseDialog::sig_ask_mcu_dialog_state(ushort param_1)

{
  undefined1 local_12 [2];
  void *local_10;
  undefined1 *local_c;

  local_c = local_12;
  local_10 = (void *)0x0;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)staticMetaObject,0,&local_10);
  return;
}
