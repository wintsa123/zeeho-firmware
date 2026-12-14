// 功能：实现 doKerning：处理相关业务逻辑；调用 QFontEngineFT::doKerning、lockFace、unlockFace、__aeabi_uidiv、QFontEngine::loadKerningPairs，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：doKerning
// 地址：0x1e21c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::doKerning(QGlyphLayout*, QFlags<QFontEngine::ShaperFlag>) const */

void QFontEngineFT::doKerning
               (QFontEngineFT *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;

  if (param_1[0x524] == (QFontEngineFT)0x0) {
    param_1[0x524] = (QFontEngineFT)0x1;
    lockFace();
    if (*(short *)(*(int *)(**(int **)(param_1 + 0x88) + 0x58) + 0xc) == 0) {
      unlockFace(param_1);
    }
    else {
      uVar1 = __aeabi_uidiv(*(undefined2 *)(**(int **)(param_1 + 0x88) + 0x44));
      unlockFace(param_1);
      QFontEngine::loadKerningPairs(param_1,(uint)uVar1 << 6);
    }
  }
  iVar2 = shouldUseDesignMetrics(param_1,param_3);
  if ((iVar2 == 0) || ((int)((uint)*(ushort *)(param_1 + 0x20) << 0x15) < 0)) {
    param_3 = param_3 & 0xfffffffd;
  }
  else {
    param_3 = param_3 | 2;
  }
  QFontEngine::doKerning(param_1,param_2,param_3,param_4);
  return;
}
