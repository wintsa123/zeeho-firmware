// 功能：析构 QDebug 对象。
// 名称：~QDebug
// 地址：0x18984
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QDebug::~QDebug() */

QDebug * __thiscall QDebug::~QDebug(QDebug *this)

{
  int iVar1;
  int iVar2;
  QTextStream *this_00;

  iVar1 = *(int *)this;
  iVar2 = *(int *)(iVar1 + 0xc) + -1;
  *(int *)(iVar1 + 0xc) = iVar2;
  if (iVar2 == 0) {
    if ((*(char *)(iVar1 + 0x14) != '\0') &&
       (iVar1 = QString::endsWith(iVar1 + 8,0x20,1), iVar1 != 0)) {
      QString::chop(*(int *)this + 8);
    }
    iVar1 = *(int *)this;
    if (*(char *)(iVar1 + 0x15) != '\0') {
      qt_message_output(*(undefined4 *)(iVar1 + 0x10),iVar1 + 0x18,iVar1 + 8);
    }
    this_00 = *(QTextStream **)this;
    if (this_00 != (QTextStream *)0x0) {
      QString::~QString((QString *)(this_00 + 8));
      QTextStream::~QTextStream(this_00);
      operator_delete(this_00,0x2c);
    }
  }
  return this;
}
