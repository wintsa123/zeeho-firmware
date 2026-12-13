// 功能：功能未能确认；可见对 QPainterPath 的调用。
// 名称：operator+=
// 地址：0x41b91cac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::TEMPNAMEPLACEHOLDERVALUE(QPainterPath const&) */

QPainterPath * __thiscall QPainterPath::operator+=(QPainterPath *this,QPainterPath *param_1)

{
  undefined4 uVar1;
  QPainterPath *local_14 [2];

  local_14[0] = param_1;
  operator+((QPainterPath *)local_14,this);
  uVar1 = *(undefined4 *)this;
  *(QPainterPath **)this = local_14[0];
  local_14[0] = (QPainterPath *)uVar1;
  ~QPainterPath((QPainterPath *)local_14);
  return this;
}
