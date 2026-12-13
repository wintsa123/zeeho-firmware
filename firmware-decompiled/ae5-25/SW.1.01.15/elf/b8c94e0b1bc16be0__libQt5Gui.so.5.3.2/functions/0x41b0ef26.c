// 功能：析构 QFontEngine 对象。
// 名称：~QFontEngine
// 地址：0x41b0ef26
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::~QFontEngine() */

QFontEngine * __thiscall QFontEngine::~QFontEngine(QFontEngine *this)

{
  int iVar1;
  Data *pDVar2;
  Data *pDVar3;
  undefined4 local_1c;

  *(undefined **)this = &DAT_41bf1e30;
  local_1c = *(undefined4 *)(this + 0x70);
  *(undefined4 **)(this + 0x70) = &QLinkedListData::shared_null;
  FUN_41b0fad0(&local_1c);
  if ((*(int *)(this + 0x34) != 0) && (*(code **)(this + 0x38) != (code *)0x0)) {
    (**(code **)(this + 0x38))();
    *(undefined4 *)(this + 0x34) = 0;
  }
  if ((*(int *)(this + 0x3c) != 0) && (*(code **)(this + 0x40) != (code *)0x0)) {
    (**(code **)(this + 0x40))();
    *(undefined4 *)(this + 0x3c) = 0;
  }
  ::QVariant::~QVariant((QVariant *)(this + 0x78));
  FUN_41b0fad0(this + 0x70);
  QImage::~QImage((QImage *)(this + 0x5c));
  FUN_41b0fa98(this + 0x54);
  iVar1 = FUN_41ad6ab4(*(undefined4 *)(this + 0x14));
  if (iVar1 == 0) {
    pDVar3 = *(Data **)(this + 0x14);
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      FUN_41ad6ade(pDVar2);
    }
    QListData::dispose(pDVar3);
  }
  FUN_41ad6ade(this + 0x10);
  FUN_41ad6ade(this + 0xc);
  return this;
}
