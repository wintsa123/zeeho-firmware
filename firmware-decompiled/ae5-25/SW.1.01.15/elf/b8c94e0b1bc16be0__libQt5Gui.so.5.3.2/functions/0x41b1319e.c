// 功能：读取 QFontMetricsF 的尺寸。
// 名称：size
// 地址：0x41b1319e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::size(int, QString const&, int, int*) const */

undefined8 __thiscall
QFontMetricsF::size(QFontMetricsF *this,int param_1,QString *param_2,int param_3,int *param_4)

{
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  boundingRect(this,(QRectF *)&local_28,param_1 | 0x80000,param_2,param_3,param_4);
  return CONCAT44(extraout_s3,extraout_s2);
}
