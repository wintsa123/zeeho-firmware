// 功能：功能未能确认。
// 名称：flipCoordinates
// 地址：0x41bb7986
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::flipCoordinates() */

void __thiscall QMatrix4x4::flipCoordinates(QMatrix4x4 *this)

{
  if ((int)*(uint *)(this + 0x40) < 4) {
    *(float *)(this + 0x14) = -*(float *)(this + 0x14);
    *(float *)(this + 0x28) = -*(float *)(this + 0x28);
  }
  else {
    *(float *)(this + 0x14) = -*(float *)(this + 0x14);
    *(float *)(this + 0x28) = -*(float *)(this + 0x28);
    *(float *)(this + 0x18) = -*(float *)(this + 0x18);
    *(float *)(this + 0x1c) = -*(float *)(this + 0x1c);
    *(float *)(this + 0x10) = -*(float *)(this + 0x10);
    *(float *)(this + 0x20) = -*(float *)(this + 0x20);
    *(float *)(this + 0x2c) = -*(float *)(this + 0x2c);
    *(float *)(this + 0x24) = -*(float *)(this + 0x24);
  }
  *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 2;
  return;
}
