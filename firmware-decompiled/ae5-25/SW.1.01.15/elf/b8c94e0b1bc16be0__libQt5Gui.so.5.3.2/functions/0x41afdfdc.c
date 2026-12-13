// 功能：QMovie：判断是否为 Valid。
// 名称：isValid
// 地址：0x41afdfdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::isValid() const */

undefined4 __thiscall QMovie::isValid(QMovie *this)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(this + 4) + 0x7c) < 0) {
    uVar1 = QImageReader::canRead(*(QImageReader **)(*(int *)(this + 4) + 0x40));
    return uVar1;
  }
  return 1;
}
