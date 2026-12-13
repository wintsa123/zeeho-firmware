// 功能：QImage：加载 FromData。
// 名称：loadFromData
// 地址：0x41af4cb0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::loadFromData(unsigned char const*, int, char const*) */

byte __thiscall QImage::loadFromData(QImage *this,uchar *param_1,int param_2,char *param_3)

{
  byte bVar1;
  QImage aQStack_20 [20];

  fromData(aQStack_20,param_1,param_2,param_3);
  operator=(this,aQStack_20);
  bVar1 = isNull(this);
  ~QImage(aQStack_20);
  return bVar1 ^ 1;
}
