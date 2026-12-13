// 功能：功能未能确认。
// 名称：map
// 地址：0x41b73a78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::map(QPointF const&) const */

undefined8 __thiscall QMatrix::map(QMatrix *this,QPointF *param_1)

{
  return CONCAT44(*(float *)(param_1 + 4) * *(float *)(this + 0xc) +
                  *(float *)param_1 * *(float *)(this + 4) + *(float *)(this + 0x14),
                  *(float *)(param_1 + 4) * *(float *)(this + 8) +
                  *(float *)param_1 * *(float *)this + *(float *)(this + 0x10));
}
