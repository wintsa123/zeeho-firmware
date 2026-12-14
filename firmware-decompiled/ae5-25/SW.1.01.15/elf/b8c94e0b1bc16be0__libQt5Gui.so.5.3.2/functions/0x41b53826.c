// 功能：实现 stringToCMap：处理相关业务逻辑；调用 QFontEngineQPA::stringToCMap、FUN_41b0f95c、QFontEngine::getTrueTypeGlyphIndex，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：stringToCMap
// 地址：0x41b53826
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::stringToCMap(QChar const*, int, QGlyphLayout*, int*,
   QFlags<QFontEngine::ShaperFlag>) const */

undefined4 __thiscall
QFontEngineQPA::stringToCMap
          (QFontEngineQPA *this,uint param_1,int param_2,int param_3,int *param_4,int param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint local_34;
  uint local_30;
  uint local_2c;

  if (*param_4 < param_2) {
    uVar1 = 0;
    *param_4 = param_2;
  }
  else {
    local_2c = param_1 + param_2 * 2;
    local_34 = param_1;
    local_30 = param_1;
    if (this[0x52] == (QFontEngineQPA)0x0) {
      iVar3 = 0;
      while( true ) {
        if (local_2c <= local_30) break;
        uVar2 = FUN_41b0f95c(&local_34,0xfffd);
        iVar4 = *(int *)(param_3 + 4);
        uVar1 = QFontEngine::getTrueTypeGlyphIndex(*(uchar **)(this + 0x90),uVar2);
        *(undefined4 *)(iVar4 + iVar3 * 4) = uVar1;
        iVar3 = iVar3 + 1;
      }
    }
    else {
      iVar3 = 0;
      while( true ) {
        if (local_2c <= local_30) break;
        uVar2 = FUN_41b0f95c(&local_34,0xfffd);
        iVar4 = *(int *)(param_3 + 4);
        uVar1 = QFontEngine::getTrueTypeGlyphIndex(*(uchar **)(this + 0x90),uVar2);
        *(undefined4 *)(iVar4 + iVar3 * 4) = uVar1;
        iVar4 = *(int *)(param_3 + 4);
        if ((*(int *)(iVar4 + iVar3 * 4) == 0) && (uVar2 < 0x100)) {
          uVar1 = QFontEngine::getTrueTypeGlyphIndex(*(uchar **)(this + 0x90),uVar2 + 0xf000);
          *(undefined4 *)(iVar4 + iVar3 * 4) = uVar1;
        }
        iVar3 = iVar3 + 1;
      }
    }
    *param_4 = iVar3;
    *(int *)(param_3 + 0x14) = iVar3;
    if (-1 < param_6 << 0x1d) {
      (**(code **)(*(int *)this + 0x30))(this,param_3,param_6);
    }
    uVar1 = 1;
  }
  return uVar1;
}
