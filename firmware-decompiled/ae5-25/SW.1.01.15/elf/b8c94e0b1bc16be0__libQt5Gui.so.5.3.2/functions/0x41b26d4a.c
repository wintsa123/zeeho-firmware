// 功能：iterator：执行递增操作。
// 名称：operator++
// 地址：0x41b26d4a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::iterator::TEMPNAMEPLACEHOLDERVALUE() */

iterator * __thiscall QTextBlock::iterator::operator++(iterator *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *(int *)this;
  iVar3 = *(int *)(iVar2 + 0x98);
  iVar4 = *(int *)(iVar3 + *(int *)(this + 0xc) * 0x20 + 0x1c);
  do {
    iVar1 = FUN_41b27636((int *)(iVar2 + 0x98));
    if (*(int *)(this + 8) == iVar1) break;
  } while (*(int *)(iVar3 + iVar1 * 0x20 + 0x1c) == iVar4);
  *(int *)(this + 0xc) = iVar1;
  return this;
}
