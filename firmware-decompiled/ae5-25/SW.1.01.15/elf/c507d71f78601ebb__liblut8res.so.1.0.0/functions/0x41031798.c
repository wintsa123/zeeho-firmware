// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：packNoPLTEImage
// 地址：0x41031798
// 组件：liblut8res.so.1.0.0
// 反编译器：Ghidra 12.2

/* packNoPLTEImage(unsigned int*, unsigned char*) */

QImage * packNoPLTEImage(uint *param_1,uchar *param_2)

{
  QDebug *pQVar1;
  QImage *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x1b;
  local_1c = "src/lut8proc.cpp";
  local_18 = "QImage* packNoPLTEImage(unsigned int*, unsigned char*)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"!!!!pic width  height");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"  ");
  QDebug::operator<<(pQVar1,param_1[1]);
  QDebug::~QDebug(aQStack_28);
  pQVar2 = operator_new(0x10);
  QImage::QImage(pQVar2,param_2,*param_1,param_1[1],6,0,0);
  return pQVar2;
}
