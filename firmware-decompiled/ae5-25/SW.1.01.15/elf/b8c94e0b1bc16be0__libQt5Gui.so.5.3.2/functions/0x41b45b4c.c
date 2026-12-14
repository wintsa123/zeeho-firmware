// 功能：实现 write：设置、写入或发送数据；调用 QTextDocumentWriter::write、QMetaObject::cast、QFileInfo::QFileInfo、QFileInfo::suffix、QString::toLower，使用字符串 "html"，并访问全局量 LAB_41b45a9e，根据条件分支处理。
// 名称：write
// 地址：0x41b45b4c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentWriter::write(QTextDocumentFragment const&) */

undefined4 __thiscall
QTextDocumentWriter::write(QTextDocumentWriter *this,QTextDocumentFragment *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puStack_48;
  QString aQStack_44 [4];
  undefined4 *puStack_40;
  undefined1 auStack_3c [4];
  QString aQStack_38 [4];
  undefined4 *puStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  char *pcStack_24;

  if ((*(int *)param_1 == 0) || (*(int *)(*(int *)param_1 + 4) == 0)) {
    return 0;
  }
  puStack_48 = &QArrayData::shared_null;
  if ((((*(int **)this)[1] != 0) && (*(int *)(**(int **)this + 4) == 0)) &&
     (piVar2 = (int *)QMetaObject::cast((QObject *)&QFile::staticMetaObject), piVar2 != (int *)0x0))
  {
    (**(code **)(*piVar2 + 0x70))(aQStack_44,piVar2);
    QFileInfo::QFileInfo((QFileInfo *)&puStack_40,aQStack_44);
    QFileInfo::suffix();
    QString::toLower();
    QString::toLatin1_helper_inplace((QString *)&puStack_34);
    puVar1 = puStack_34;
    puStack_34 = puStack_48;
    puStack_48 = puVar1;
    FUN_41adc2cc((QString *)&puStack_34);
    FUN_41ad6ade(aQStack_38);
    FUN_41ad6ade(auStack_3c);
    QFileInfo::~QFileInfo((QFileInfo *)&puStack_40);
    FUN_41ad6ade(aQStack_44);
  }
  if (*(int *)(**(int **)this + 4) == 0) {
    puStack_40 = puStack_48;
    FUN_41ad6a76();
  }
  else {
    QByteArray::toLower();
  }
  iVar3 = qstrcmp((QByteArray *)&puStack_40,"html");
  if ((iVar3 == 0) || (iVar3 = qstrcmp((QByteArray *)&puStack_40,"htm"), iVar3 == 0)) {
    iVar3 = QIODevice::isWritable();
    if ((iVar3 == 0) &&
       (iVar3 = (**(code **)(**(int **)(*(int *)this + 4) + 0x34))(*(int **)(*(int *)this + 4),2),
       iVar3 == 0)) {
      puStack_34 = (undefined4 *)0x1;
      uStack_30 = 0x114;
      pcStack_2c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qtextdocumentwriter.cpp";
      pcStack_28 = "bool QTextDocumentWriter::write(const QTextDocument*)";
      pcStack_24 = "default";
      QMessageLogger::warning();
LAB_41b45a9e:
      uVar4 = 0;
      FUN_41ad6b32(aQStack_38,"QTextDocumentWriter::write: the device can not be opened for writing"
                  );
      FUN_41ad6ecc(aQStack_38);
      goto LAB_41b45abe;
    }
    QTextStream::QTextStream((QTextStream *)&puStack_34,*(QIODevice **)(*(int *)this + 4));
    QTextStream::setCodec((QTextCodec *)&puStack_34);
    (**(code **)**(undefined4 **)(*(int *)this + 0xc))(auStack_3c);
    QTextDocument::toHtml((QByteArray *)aQStack_38);
    QTextStream::operator<<((QTextStream *)&puStack_34,aQStack_38);
    FUN_41ad6ade((QByteArray *)aQStack_38);
    FUN_41adc2cc(auStack_3c);
  }
  else {
    iVar3 = qstrcmp((QByteArray *)&puStack_40,"txt");
    if ((iVar3 != 0) && (iVar3 = qstrcmp((QByteArray *)&puStack_40,"plaintext"), iVar3 != 0)) {
      uVar4 = 0;
      goto LAB_41b45abe;
    }
    iVar3 = QIODevice::isWritable();
    if ((iVar3 == 0) &&
       (iVar3 = (**(code **)(**(int **)(*(int *)this + 4) + 0x34))(*(int **)(*(int *)this + 4),2),
       iVar3 == 0)) {
      puStack_34 = (undefined4 *)0x1;
      uStack_30 = 0x122;
      pcStack_2c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qtextdocumentwriter.cpp";
      pcStack_28 = "bool QTextDocumentWriter::write(const QTextDocument*)";
      pcStack_24 = "default";
      QMessageLogger::warning();
      goto LAB_41b45a9e;
    }
    QTextStream::QTextStream((QTextStream *)&puStack_34,*(QIODevice **)(*(int *)this + 4));
    QTextStream::setCodec((QTextCodec *)&puStack_34);
    QTextDocument::toPlainText();
    QTextStream::operator<<((QTextStream *)&puStack_34,aQStack_38);
    FUN_41ad6ade(aQStack_38);
  }
  uVar4 = 1;
  (**(code **)(**(int **)(*(int *)this + 4) + 0x38))();
  QTextStream::~QTextStream((QTextStream *)&puStack_34);
LAB_41b45abe:
  FUN_41adc2cc((QFileInfo *)&puStack_40);
  FUN_41adc2cc(&puStack_48);
  return uVar4;
}
