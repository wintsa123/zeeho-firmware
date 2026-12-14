// 功能：实现 supportsScript：处理相关业务逻辑；调用 QFontEngine::supportsScript、harfbuzzFace、qHBLoadFace、free，操作全局量 DAT_41bcc241，根据条件分支处理，返回处理结果。
// 名称：supportsScript
// 地址：0x41b0d9d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::supportsScript(QChar::Script) const */

undefined4 __thiscall QFontEngine::supportsScript(QFontEngine *this,int param_2)

{
  HB_FaceRec_ *pHVar1;
  undefined4 uVar2;
  uint uVar3;
  void *__ptr;

  if ((*(int *)(this + 4) < 2) || (((0xb < param_2 - 9U && (param_2 != 0x20)) && (param_2 != 0x42)))
     ) {
    uVar2 = 1;
  }
  else {
    pHVar1 = (HB_FaceRec_ *)harfbuzzFace(this);
    __ptr = *(void **)(pHVar1 + 0x4c);
    if (__ptr != (void *)0x0) {
      qHBLoadFace(pHVar1);
      free(__ptr);
    }
    uVar3 = param_2 - 1U & 0xff;
    if (uVar3 < 0x42) {
      uVar3 = (uint)(byte)(&DAT_41bcc241)[uVar3];
    }
    else {
      uVar3 = 0;
    }
    uVar2 = 0;
    if (pHVar1[uVar3 + 0x10] != (HB_FaceRec_)0x0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
