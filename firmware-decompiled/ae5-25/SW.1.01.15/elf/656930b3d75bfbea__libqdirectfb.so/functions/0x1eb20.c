// 功能：功能未能确认；可见函数指针操作。
// 名称：unlockFace
// 地址：0x1eb20
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::unlockFace() const */

void __thiscall QFontEngineFT::unlockFace(QFontEngineFT *this)

{
  (*(code *)&LAB_000198ec)(*(int *)(this + 0x88) + 0x828);
  return;
}
