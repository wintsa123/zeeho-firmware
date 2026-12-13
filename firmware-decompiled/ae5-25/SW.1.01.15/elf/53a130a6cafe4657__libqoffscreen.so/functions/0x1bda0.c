// 功能：功能未能确认；可见函数指针操作。
// 名称：unlockFace
// 地址：0x1bda0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::unlockFace() const */

void __thiscall QFontEngineFT::unlockFace(QFontEngineFT *this)

{
  (*(code *)&LAB_00018970)(*(int *)(this + 0x88) + 0x828);
  return;
}
