// 功能：QImage：设置 DotsPerMeterY。
// 名称：setDotsPerMeterY
// 地址：0x41af3612
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::setDotsPerMeterY(int) */

void __thiscall QImage::setDotsPerMeterY(QImage *this,int param_1)

{
  uint in_fpscr;
  undefined4 uVar1;

  if ((*(int *)(this + 0xc) != 0) && (param_1 != 0)) {
    detach(this);
    if (*(int *)(this + 0xc) != 0) {
      uVar1 = VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined4 *)(*(int *)(this + 0xc) + 0x34) = uVar1;
    }
  }
  return;
}
