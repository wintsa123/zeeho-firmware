// 功能：构造 QPen 对象。
// 名称：QPen
// 地址：0x41b98810
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::QPen(QBrush const&, float, Qt::PenStyle, Qt::PenCapStyle, Qt::PenJoinStyle) */

QPen * __thiscall
QPen::QPen(undefined4 param_2,QPen *this,QBrush *param_1,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x28);
  *puVar1 = 1;
  QBrush::QBrush((QBrush *)(puVar1 + 2));
  puVar1[1] = param_2;
  puVar1[6] = &QArrayData::shared_null;
  puVar1[7] = 0;
  puVar1[8] = 0x40000000;
  *(byte *)(puVar1 + 9) = *(byte *)(puVar1 + 9) & 0xfc;
  QBrush::operator=((QBrush *)(puVar1 + 2),param_1);
  puVar1[3] = param_4;
  puVar1[4] = param_5;
  *(undefined4 **)this = puVar1;
  puVar1[5] = param_6;
  return this;
}
