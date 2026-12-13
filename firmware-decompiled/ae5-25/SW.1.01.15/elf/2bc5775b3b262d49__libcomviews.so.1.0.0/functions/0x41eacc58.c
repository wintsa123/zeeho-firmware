// 功能：发出 ComDeviceSelect 的 clickedDialogOutSig 信号。
// 名称：clickedDialogOutSig
// 地址：0x41eacc58
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceSelect::clickedDialogOutSig() */

void __thiscall ComDeviceSelect::clickedDialogOutSig(ComDeviceSelect *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
