// 功能：QBuffer：设置 Buffer。
// 名称：setBuffer
// 地址：0x4154f2cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBuffer::setBuffer(QByteArray*) */

void __thiscall QBuffer::setBuffer(QBuffer *this,QByteArray *param_1)

{
  int iVar1;
  QByteArray *this_00;
  int iVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar2 = *(int *)(this + 4);
  iVar1 = QIODevice::isOpen((QIODevice *)this);
  if (iVar1 == 0) {
    this_00 = (QByteArray *)(iVar2 + 0x84);
    if (param_1 == (QByteArray *)0x0) {
      param_1 = this_00;
    }
    *(QByteArray **)(iVar2 + 0x80) = param_1;
    QByteArray::clear(this_00);
  }
  else {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0xe;
    local_24[5] = '\0';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qbuffer.cpp";
    local_18 = "void QBuffer::setBuffer(QByteArray*)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QBuffer::setBuffer: Buffer is open");
  }
  return;
}
