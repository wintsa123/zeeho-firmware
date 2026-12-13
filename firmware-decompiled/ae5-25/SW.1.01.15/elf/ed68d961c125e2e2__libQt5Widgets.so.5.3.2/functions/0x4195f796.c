// 功能：QTransform：判断是否为 Identity。
// 名称：isIdentity
// 地址：0x4195f796
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::isIdentity() const */

bool __thiscall QTransform::isIdentity(QTransform *this)

{
  uint uVar1;

  if ((*(ushort *)(this + 0x24) & 0x3e0) == 0) {
    uVar1 = (byte)this[0x24] & 0x1f;
  }
  else {
    uVar1 = QTransform::type();
  }
  return uVar1 == 0;
}
