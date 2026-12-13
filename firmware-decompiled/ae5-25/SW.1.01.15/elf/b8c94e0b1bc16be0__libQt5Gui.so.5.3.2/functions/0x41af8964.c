// 功能：功能未能确认；可见对 QFile::QFile、QFile::open 的调用。
// 名称：imageFormat
// 地址：0x41af8964
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::imageFormat(QString const&) */

QImageReader * __thiscall QImageReader::imageFormat(QImageReader *this,QString *param_1)

{
  int iVar1;
  QImageReader *pQStack_18;
  QString *pQStack_14;

  pQStack_18 = this;
  pQStack_14 = param_1;
  QFile::QFile((QFile *)&pQStack_18,param_1);
  iVar1 = QFile::open((QFile *)&pQStack_18,1);
  if (iVar1 == 0) {
    *(undefined4 **)this = &QArrayData::shared_null;
  }
  else {
    imageFormat(this,(QIODevice *)&pQStack_18);
  }
  QFile::~QFile((QFile *)&pQStack_18);
  return this;
}
