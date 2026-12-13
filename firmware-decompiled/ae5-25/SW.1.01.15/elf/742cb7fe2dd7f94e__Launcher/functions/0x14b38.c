// 功能：析构 QDebug 对象。
// 名称：~QDebug
// 地址：0x14b38
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QDebug::~QDebug() */

QDebug * __thiscall QDebug::~QDebug(QDebug *this)

{
  bool bVar1;
  int iVar2;
  Stream *this_00;
  undefined2 local_1c [2];
  QLatin1Char local_18 [12];

  iVar2 = *(int *)this;
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -1;
  if (*(int *)(iVar2 + 0xc) != 0) {
    return this;
  }
  if (*(char *)(*(int *)this + 0x14) != '\0') {
    iVar2 = *(int *)this;
    QLatin1Char::QLatin1Char(local_18,' ');
    QChar::QChar((QChar *)local_1c,local_18[0]);
    iVar2 = QString::endsWith(iVar2 + 8,local_1c[0],1);
    if (iVar2 != 0) {
      bVar1 = true;
      goto LAB_00014b9a;
    }
  }
  bVar1 = false;
LAB_00014b9a:
  if (bVar1) {
    QString::chop(*(int *)this + 8);
  }
  if (*(char *)(*(int *)this + 0x15) != '\0') {
    qt_message_output(*(undefined4 *)(*(int *)this + 0x10),*(int *)this + 0x18,*(int *)this + 8);
  }
  this_00 = *(Stream **)this;
  if (this_00 != (Stream *)0x0) {
    Stream::~Stream(this_00);
    operator_delete(this_00,0x2c);
  }
  return this;
}
