// 功能：功能未能确认；函数体调用了 FUN_41ad8038。
// 名称：dotsPerMeterX
// 地址：0x41af14a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::dotsPerMeterX() const */

void __thiscall QImage::dotsPerMeterX(QImage *this)

{
  if (*(int *)(this + 0xc) == 0) {
    return;
  }
  FUN_41ad8038(*(undefined4 *)(*(int *)(this + 0xc) + 0x30));
  return;
}
