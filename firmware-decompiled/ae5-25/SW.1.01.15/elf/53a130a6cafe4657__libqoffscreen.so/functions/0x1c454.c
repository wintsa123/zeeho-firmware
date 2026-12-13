// 功能：功能未能确认；可见对 QGlyphSet、QListData::dispose 的调用。
// 名称：FUN_0001c454
// 地址：0x1c454
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001c454(Data *param_1)

{
  int iVar1;
  Data *pDVar2;
  QGlyphSet *this;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    this = *(QGlyphSet **)pDVar2;
    if (this != (QGlyphSet *)0x0) {
      QFontEngineFT::QGlyphSet::~QGlyphSet(this);
      operator_delete(this);
    }
  }
  QListData::dispose(param_1);
  return;
}
