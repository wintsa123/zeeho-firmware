// 功能：析构 StyleSelector 对象。
// 名称：~StyleSelector
// 地址：0x41b48588
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::StyleSelector::~StyleSelector() */

StyleSelector * __thiscall QCss::StyleSelector::~StyleSelector(StyleSelector *this)

{
  int iVar1;
  int iVar2;
  QArrayData *pQVar3;
  QArrayData *pQVar4;
  int iVar5;

  *(undefined **)this = &DAT_41bf2318;
  FUN_41ad6ade(this + 8);
  iVar1 = FUN_41ad6ab4(*(undefined4 *)(this + 4));
  if (iVar1 == 0) {
    pQVar4 = *(QArrayData **)(this + 4);
    iVar5 = *(int *)(pQVar4 + 4);
    iVar1 = *(int *)(pQVar4 + 0xc);
    for (pQVar3 = pQVar4 + iVar1; pQVar3 != pQVar4 + iVar1 + iVar5 * 0x20; pQVar3 = pQVar3 + 0x20) {
      FUN_41b2c8b0(pQVar3 + 0x1c);
      FUN_41b2c8b0(pQVar3 + 0x18);
      iVar2 = FUN_41ad6ab4(*(undefined4 *)(pQVar3 + 0xc));
      if (iVar2 == 0) {
        FUN_41b48148(*(undefined4 *)(pQVar3 + 0xc));
      }
      iVar2 = FUN_41ad6ab4(*(undefined4 *)(pQVar3 + 8));
      if (iVar2 == 0) {
        FUN_41b484fc(*(undefined4 *)(pQVar3 + 8));
      }
      iVar2 = FUN_41ad6ab4(*(undefined4 *)(pQVar3 + 4));
      if (iVar2 == 0) {
        FUN_41b4855a(*(undefined4 *)(pQVar3 + 4));
      }
      FUN_41b2cbaa(pQVar3);
    }
    QArrayData::deallocate(pQVar4,0x20,4);
  }
  return this;
}
