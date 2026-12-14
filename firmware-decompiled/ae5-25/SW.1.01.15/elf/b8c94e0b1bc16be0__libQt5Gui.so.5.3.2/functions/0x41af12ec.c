// 功能：实现 doImageIO：处理相关业务逻辑；调用 QImageData::doImageIO、QMessageLogger::warning、QImageWriter::setQuality、QImageWriter::write，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：doImageIO
// 地址：0x41af12ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageData::doImageIO(QImage const*, QImageWriter*, int) const */

void __thiscall
QImageData::doImageIO(QImageData *this,QImage *param_1,QImageWriter *param_2,int param_3)

{
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (0x65 < param_3 + 1U) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = 'z';
    local_24[5] = '\f';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
    local_18 = "bool QImageData::doImageIO(const QImage*, QImageWriter*, int) const";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QPixmap::save: Quality out of range [-1, 100]");
  }
  if (-1 < param_3) {
    if (99 < param_3) {
      param_3 = 100;
    }
    QImageWriter::setQuality(param_2,param_3);
  }
  QImageWriter::write(param_2,param_1);
  return;
}
