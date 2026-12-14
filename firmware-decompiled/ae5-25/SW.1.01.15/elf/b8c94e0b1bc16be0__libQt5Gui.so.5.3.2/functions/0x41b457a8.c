// 功能：实现 fileName：处理相关业务逻辑；调用 QTextDocumentWriter::fileName、QMetaObject::cast，根据条件分支处理，返回处理结果。
// 名称：fileName
// 地址：0x41b457a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentWriter::fileName() const */

QTextDocumentWriter * __thiscall QTextDocumentWriter::fileName(QTextDocumentWriter *this)

{
  int *piVar1;

  piVar1 = (int *)QMetaObject::cast((QObject *)&QFile::staticMetaObject);
  if (piVar1 == (int *)0x0) {
    *(undefined4 **)this = &QArrayData::shared_null;
  }
  else {
    (**(code **)(*piVar1 + 0x70))(this,piVar1);
  }
  return this;
}
