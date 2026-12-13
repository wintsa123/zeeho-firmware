// 功能：构造 QRadialGradient 对象。
// 名称：QRadialGradient
// 地址：0x41b5e72e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadialGradient::QRadialGradient(QPointF const&, float, QPointF const&, float) */

QRadialGradient * __thiscall
QRadialGradient::QRadialGradient
          (QRadialGradient *this,QPointF *param_1,float param_2,QPointF *param_3,float param_4)

{
  undefined4 uVar1;

  QGradient::QGradient((QGradient *)this);
  *(undefined4 *)this = 1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)param_3;
  uVar1 = *(undefined4 *)(param_3 + 4);
  *(float *)(this + 0x1c) = param_2;
  *(undefined4 *)(this + 0x18) = uVar1;
  setFocalRadius(this,param_4);
  return this;
}
