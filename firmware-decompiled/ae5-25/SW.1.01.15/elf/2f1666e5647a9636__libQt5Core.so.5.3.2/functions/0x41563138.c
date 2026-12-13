// 功能：QSaveFile：设置 DirectWriteFallback。
// 名称：setDirectWriteFallback
// 地址：0x41563138
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSaveFile::setDirectWriteFallback(bool) */

void __thiscall QSaveFile::setDirectWriteFallback(QSaveFile *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0xbd) = param_1;
  return;
}
