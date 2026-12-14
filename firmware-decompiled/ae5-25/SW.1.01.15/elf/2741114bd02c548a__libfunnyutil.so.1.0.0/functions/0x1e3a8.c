// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、QTextCodec::codecForName、QByteArray::~QByteArray、QString::QString、QTextCodec::toUnicode，根据条件分支处理，返回处理结果。
// 名称：FUN_0001e3a8
// 地址：0x1e3a8
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

QString * FUN_0001e3a8(QString *param_1,char *param_2,char *param_3)

{
  int iVar1;
  QString *pQStack_20;
  char *pcStack_1c;

  pQStack_20 = param_1;
  pcStack_1c = param_2;
  QByteArray::QByteArray((QByteArray *)&pcStack_1c,param_3,-1);
  iVar1 = QTextCodec::codecForName((QByteArray *)&pcStack_1c);
  QByteArray::~QByteArray((QByteArray *)&pcStack_1c);
  if (iVar1 == 0) {
    QString::QString(param_1,param_2);
  }
  else {
    QTextCodec::toUnicode((char *)&pQStack_20);
    QString::toUtf8_helper((QString *)&pcStack_1c);
    QString::fromUtf8(param_1,(QByteArray *)&pcStack_1c);
    QByteArray::~QByteArray((QByteArray *)&pcStack_1c);
    QString::~QString((QString *)&pQStack_20);
  }
  return param_1;
}
