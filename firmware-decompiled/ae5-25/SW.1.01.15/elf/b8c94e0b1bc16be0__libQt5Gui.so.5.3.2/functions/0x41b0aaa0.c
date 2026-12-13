// 功能：QFont：设置 FixedPitch。
// 名称：setFixedPitch
// 地址：0x41b0aaa0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setFixedPitch(bool) */

void __thiscall QFont::setFixedPitch(QFont *this,bool param_1)

{
  int iVar1;

  if ((-1 < *(int *)(this + 4) << 0x16) || (param_1 != (bool)(*(byte *)(*(int *)this + 0x1b) >> 7)))
  {
    detach(this);
    iVar1 = *(int *)this;
    *(byte *)(iVar1 + 0x1b) = *(byte *)(iVar1 + 0x1b) & 0x7f | param_1 << 7;
    *(byte *)(iVar1 + 0x1e) = *(byte *)(iVar1 + 0x1e) & 0xfe;
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x200;
  }
  return;
}
