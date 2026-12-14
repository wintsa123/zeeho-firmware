// 功能：实现 originCorner：处理相关业务逻辑；调用 QGridLayout::originCorner，根据条件分支处理，返回处理结果。
// 名称：originCorner
// 地址：0x4187ac90
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::originCorner() const */

uint __thiscall QGridLayout::originCorner(QGridLayout *this)

{
  byte bVar1;
  uint uVar2;

  bVar1 = *(byte *)(*(int *)(this + 4) + 0xc4);
  uVar2 = bVar1 & 2;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    if ((bVar1 & 2) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 3;
    }
  }
  return uVar2;
}
