// 功能：实现 fromPoints：处理相关业务逻辑；调用 QBezier::fromPoints，读写参数对象字段，返回处理结果。
// 名称：fromPoints
// 地址：0x41b55a38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBezier::fromPoints(QPointF const&, QPointF const&, QPointF const&, QPointF const&) */

void __thiscall
QBezier::fromPoints(QBezier *this,QPointF *param_1,QPointF *param_2,QPointF *param_3,
                   QPointF *param_4)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0xc) = uVar1;
  uVar1 = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)param_3;
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)param_4;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_4 + 4);
  return;
}
