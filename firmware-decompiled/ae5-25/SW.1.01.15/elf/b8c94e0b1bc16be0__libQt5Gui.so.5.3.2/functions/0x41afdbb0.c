// 功能：发出 QMovie 的 resized 信号。
// 名称：resized
// 地址：0x41afdbb0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::resized(QSize const&) */

void __thiscall QMovie::resized(QMovie *this,QSize *param_1)

{
  void *local_10;
  QSize *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
