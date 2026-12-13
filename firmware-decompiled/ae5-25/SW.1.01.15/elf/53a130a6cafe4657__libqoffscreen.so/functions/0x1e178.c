// 功能：功能未能确认；可见对 FT_Get_Sfnt_Table、QFontEngine::xHeight 的调用。
// 名称：xHeight
// 地址：0x1e178
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::xHeight() const */

undefined4 __thiscall QFontEngineFT::xHeight(QFontEngineFT *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FT_Get_Sfnt_Table(**(undefined4 **)(this + 0x88),2);
  if ((iVar1 == 0) || (*(short *)(iVar1 + 0x58) == 0)) {
    uVar2 = QFontEngine::xHeight();
    return uVar2;
  }
  lockFace(this,0);
  uVar2 = __aeabi_idiv((uint)*(ushort *)(*(int *)(**(int **)(this + 0x88) + 0x58) + 0xe) *
                       (int)*(short *)(iVar1 + 0x58) * 0x40,
                       *(undefined2 *)(**(int **)(this + 0x88) + 0x44));
  unlockFace(this);
  return uVar2;
}
