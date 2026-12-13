// 功能：构造 QVector2D 对象。
// 名称：QVector2D
// 地址：0x41bb95e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector2D::QVector2D(QVector3D const&) */

void __thiscall QVector2D::QVector2D(QVector2D *this,QVector3D *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  return;
}
