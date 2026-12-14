// 功能：实现 operator&=：处理相关业务逻辑；调用 QRegion::TEMPNAMEPLACEHOLDERVALUE、QRegion。
// 名称：operator&=
// 地址：0x41b9f740
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::TEMPNAMEPLACEHOLDERVALUE(QRegion const&) */

undefined4 __thiscall QRegion::operator&=(QRegion *this,QRegion *param_1)

{
  undefined4 uVar1;
  QRegion *apQStack_14 [2];

  apQStack_14[0] = param_1;
  operator&((QRegion *)apQStack_14,this);
  uVar1 = operator=(this,(QRegion *)apQStack_14);
  ~QRegion((QRegion *)apQStack_14);
  return uVar1;
}
