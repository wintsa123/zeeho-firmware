// 功能：实现 doImageIO：处理相关业务逻辑；调用 QPixmap::doImageIO、QMessageLogger::warning、QImageWriter::setQuality、toImage、QImageWriter::write，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：doImageIO
// 地址：0x41afb1dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::doImageIO(QImageWriter*, int) const */

undefined4 __thiscall QPixmap::doImageIO(QPixmap *this,QImageWriter *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (0x65 < param_2 + 1U) {
    local_2c = 1;
    uStack_28 = 0x398;
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qpixmap.cpp";
    local_20 = "bool QPixmap::doImageIO(QImageWriter*, int) const";
    local_1c = "default";
    QMessageLogger::warning((char *)&local_2c,"QPixmap::save: quality out of range [-1,100]");
  }
  if (-1 < param_2) {
    if (99 < param_2) {
      param_2 = 100;
    }
    QImageWriter::setQuality(param_1,param_2);
  }
  toImage();
  uVar1 = QImageWriter::write(param_1,(QImage *)&local_2c);
  QImage::~QImage((QImage *)&local_2c);
  return uVar1;
}
