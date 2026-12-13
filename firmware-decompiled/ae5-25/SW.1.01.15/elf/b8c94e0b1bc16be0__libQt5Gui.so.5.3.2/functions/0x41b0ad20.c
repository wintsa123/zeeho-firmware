// 功能：QFont：设置 Overline。
// 名称：setOverline
// 地址：0x41b0ad20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setOverline(bool) */

void __thiscall QFont::setOverline(QFont *this,bool param_1)

{
  if ((-1 < *(int *)(this + 4) << 0x18) ||
     (-((int)((uint)*(byte *)(*(int *)this + 0x38) << 0x1d) >> 0x1f) != (uint)param_1)) {
    QFontPrivate::detachButKeepEngineData(this);
    *(byte *)(*(int *)this + 0x38) = *(byte *)(*(int *)this + 0x38) & 0xfb | param_1 << 2;
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x80;
  }
  return;
}
