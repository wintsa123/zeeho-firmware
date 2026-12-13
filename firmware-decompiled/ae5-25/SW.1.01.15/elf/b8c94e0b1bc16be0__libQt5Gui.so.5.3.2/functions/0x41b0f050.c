// 功能：析构 QFontEngineMulti 对象。
// 名称：~QFontEngineMulti
// 地址：0x41b0f050
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMulti::~QFontEngineMulti() */

QFontEngineMulti * __thiscall QFontEngineMulti::~QFontEngineMulti(QFontEngineMulti *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = 0;
  *(undefined **)this = &DAT_41bf1efc;
  while( true ) {
    iVar1 = *(int *)(this + 0x88);
    if (*(int *)(iVar1 + 4) <= iVar2) break;
    piVar3 = *(int **)(iVar1 + iVar2 * 4 + *(int *)(iVar1 + 0xc));
    if ((piVar3 != (int *)0x0) && (iVar1 = FUN_41ad7834(piVar3 + 2), iVar1 == 0)) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    iVar2 = iVar2 + 1;
  }
  iVar2 = FUN_41ad6ab4();
  if (iVar2 == 0) {
    QArrayData::deallocate(*(QArrayData **)(this + 0x88),4,4);
  }
  QFontEngine::~QFontEngine((QFontEngine *)this);
  return this;
}
