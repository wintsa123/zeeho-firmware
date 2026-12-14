// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 QPainter::PixmapFragment::create，读写参数对象字段，返回处理结果。
// 名称：create
// 地址：0x41b87bfe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::PixmapFragment::create(QPointF const&, QRectF const&, float, float, float, float) */

void __thiscall
QPainter::PixmapFragment::create
          (PixmapFragment *this,QPointF *param_1,QRectF *param_2,float param_3,float param_4,
          float param_5,float param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(float *)(this + 0x18) = param_3;
  *(undefined4 *)this = uVar2;
  *(undefined4 *)(this + 4) = uVar1;
  uVar1 = *(undefined4 *)param_2;
  *(float *)(this + 0x1c) = param_4;
  *(undefined4 *)(this + 8) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 4);
  *(float *)(this + 0x20) = param_5;
  *(undefined4 *)(this + 0xc) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 8);
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  *(float *)(this + 0x24) = param_6;
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)(this + 0x14) = uVar2;
  return;
}
