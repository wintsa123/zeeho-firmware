// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：error
// 地址：0x41afdc38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::error(QImageReader::ImageReaderError) */

void __thiscall QMovie::error(QMovie *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
