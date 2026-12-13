// 功能：析构 QTemporaryFile 对象。
// 名称：~QTemporaryFile
// 地址：0x41560358
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTemporaryFile::~QTemporaryFile() */

QTemporaryFile * __thiscall QTemporaryFile::~QTemporaryFile(QTemporaryFile *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_417888b4;
  QFileDevice::close();
  if ((*(int *)(*(int *)(iVar1 + 0xb4) + 4) != 0) && (*(char *)(iVar1 + 0xb8) != '\0')) {
    QFile::remove((QFile *)this);
  }
  QFile::~QFile((QFile *)this);
  return this;
}
