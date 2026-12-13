// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// 名称：fileName
// 地址：0x41af9e78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::fileName() const */

QImageWriter * __thiscall QImageWriter::fileName(QImageWriter *this)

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
