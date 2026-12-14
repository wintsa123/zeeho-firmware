// 功能：实现 canWrite：设置、写入或发送数据；调用 QImageWriter::canWrite、QMetaObject::cast、FUN_41afa7f4、QIODevice::isOpen、QFile::exists，根据条件分支处理，返回处理结果。
// 名称：canWrite
// 地址：0x41afa88c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::canWrite() const */

int __thiscall QImageWriter::canWrite(QImageWriter *this)

{
  byte bVar1;
  int iVar2;

  iVar2 = QMetaObject::cast((QObject *)&QFile::staticMetaObject);
  if (iVar2 == 0) {
    iVar2 = FUN_41afa7f4(*(undefined4 *)this);
    return iVar2;
  }
  iVar2 = QIODevice::isOpen();
  if (iVar2 == 0) {
    bVar1 = QFile::exists();
    bVar1 = bVar1 ^ 1;
  }
  else {
    bVar1 = 0;
  }
  iVar2 = FUN_41afa7f4(*(undefined4 *)this);
  if ((iVar2 == 0) && (bVar1 != 0)) {
    QFile::remove();
  }
  return iVar2;
}
