// 功能：把宽高的一半分别加到左上角坐标，返回矩形中心点。
// 名称：center
// 地址：0x127422
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QRectF::center() const */

undefined8 __thiscall QRectF::center(QRectF *this)

{
  return CONCAT44(*(float *)(this + 4) + *(float *)(this + 0xc) * 0.5,
                  *(float *)this + *(float *)(this + 8) * 0.5);
}
