// 功能：功能未能确认。
// 名称：index
// 地址：0x415a55d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethodBuilder::index() const */

uint __thiscall QMetaMethodBuilder::index(QMetaMethodBuilder *this)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(this + 4);
  uVar1 = ~uVar2;
  if ((int)~uVar2 < (int)uVar2) {
    uVar1 = uVar2;
  }
  return uVar1;
}
