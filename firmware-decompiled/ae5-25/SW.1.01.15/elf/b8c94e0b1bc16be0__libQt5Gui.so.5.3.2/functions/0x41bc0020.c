// 功能：发出 QDrag 的 actionChanged 信号。
// 名称：actionChanged
// 地址：0x41bc0020
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDrag::actionChanged(Qt::DropAction) */

void __thiscall QDrag::actionChanged(QDrag *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
