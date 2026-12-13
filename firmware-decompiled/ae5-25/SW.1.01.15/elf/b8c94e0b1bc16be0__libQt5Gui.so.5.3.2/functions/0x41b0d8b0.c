// 功能：功能未能确认；可见对 qHBNewFace 的调用。
// 名称：harfbuzzFace
// 地址：0x41b0d8b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::harfbuzzFace() const */

undefined4 __thiscall QFontEngine::harfbuzzFace(QFontEngine *this)

{
  undefined4 *puVar1;
  QFontEngine *pQVar2;

  if (*(int *)(this + 0x3c) == 0) {
    puVar1 = malloc(8);
    *puVar1 = *(undefined4 *)(this + 0x44);
    puVar1[1] = *(undefined4 *)(this + 0x48);
    pQVar2 = (QFontEngine *)
             qHBNewFace(puVar1,(_func_HB_Error_void_ptr_uint_uchar_ptr_uint_ptr *)&LAB_41b0c814_1);
    *pQVar2 = this[0x52];
    *(QFontEngine **)(this + 0x3c) = pQVar2;
    *(undefined1 **)(this + 0x40) = &LAB_41b0caba_1;
  }
  return *(undefined4 *)(this + 0x3c);
}
