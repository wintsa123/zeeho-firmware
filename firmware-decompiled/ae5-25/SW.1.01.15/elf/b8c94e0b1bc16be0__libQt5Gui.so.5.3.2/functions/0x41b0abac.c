// 功能：QFont：设置 RawMode。
// 名称：setRawMode
// 地址：0x41b0abac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setRawMode(bool) */

void __thiscall QFont::setRawMode(QFont *this,bool param_1)

{
  if ((bool)(*(byte *)(*(int *)this + 0x38) & 1) != param_1) {
    detach(this);
    *(byte *)(*(int *)this + 0x38) = *(byte *)(*(int *)this + 0x38) & 0xfe | param_1;
  }
  return;
}
