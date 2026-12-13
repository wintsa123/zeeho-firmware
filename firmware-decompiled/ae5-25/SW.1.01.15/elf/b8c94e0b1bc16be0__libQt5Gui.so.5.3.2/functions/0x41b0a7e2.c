// 功能：QFont：设置 HintingPreference。
// 名称：setHintingPreference
// 地址：0x41b0a7e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setHintingPreference(QFont::HintingPreference) */

void __thiscall QFont::setHintingPreference(QFont *this,uint param_2)

{
  if ((-1 < *(int *)(this + 4) << 0x10) || (param_2 != *(byte *)(*(int *)this + 0x1d) >> 6)) {
    detach(this);
    *(byte *)(*(int *)this + 0x1d) =
         *(byte *)(*(int *)this + 0x1d) & 0x3f | (byte)((param_2 & 3) << 6);
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x8000;
  }
  return;
}
