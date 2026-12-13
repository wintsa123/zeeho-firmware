// 功能：构造 QImage 对象。
// 名称：QImage
// 地址：0x41af0dac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::QImage(char const* const*) */

QImage * __thiscall QImage::QImage(QImage *this,char **param_1)

{
  int iVar1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  QPaintDevice::QPaintDevice((QPaintDevice *)this);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__QImage_41bf1754;
  if ((param_1 != (char **)0x0) && (iVar1 = FUN_41b06e64(0,param_1,this), iVar1 == 0)) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x2e;
    local_24[5] = '\x03';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
    local_18 = "QImage::QImage(const char* const*)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QImage::QImage(), XPM is not supported");
  }
  return this;
}
