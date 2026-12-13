// 功能：QImage：设置 DotsPerMeterX。
// 名称：setDotsPerMeterX
// 地址：0x41af35f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::setDotsPerMeterX(int) */

void __thiscall QImage::setDotsPerMeterX(QImage *this,int param_1)

{
  uint in_fpscr;
  undefined4 uVar1;

  if ((*(int *)(this + 0xc) != 0) && (param_1 != 0)) {
    detach(this);
    if (*(int *)(this + 0xc) != 0) {
      uVar1 = VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined4 *)(*(int *)(this + 0xc) + 0x30) = uVar1;
    }
  }
  return;
}
