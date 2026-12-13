// 功能：发出 DashTheme01 的 sig_ask_mcu_firstBind_state 信号。
// 名称：sig_ask_mcu_firstBind_state
// 地址：0x17cc64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::sig_ask_mcu_firstBind_state(unsigned short) */

void DashTheme01::sig_ask_mcu_firstBind_state(ushort param_1)

{
  undefined1 local_12 [2];
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = local_12;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)staticMetaObject,3,&local_10);
  return;
}
