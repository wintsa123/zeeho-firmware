// 功能：QFont：设置 Weight。
// 名称：setWeight
// 地址：0x41b0aa6e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setWeight(int) */

void __thiscall QFont::setWeight(QFont *this,int param_1)

{
  if ((-1 < *(int *)(this + 4) << 0x1b) || ((*(byte *)(*(int *)this + 0x1b) & 0x7f) != param_1)) {
    detach(this);
    *(byte *)(*(int *)this + 0x1b) = *(byte *)(*(int *)this + 0x1b) & 0x80 | (byte)param_1 & 0x7f;
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x10;
  }
  return;
}
