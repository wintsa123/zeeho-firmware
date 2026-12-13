// 功能：功能未能确认；函数体调用了 FUN_41b275b4。
// 名称：contains
// 地址：0x41b2685a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::contains(int) const */

undefined4 __thiscall QTextBlock::contains(QTextBlock *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (iVar2 = *(int *)(this + 4), iVar2 != 0)) {
    iVar1 = FUN_41b275b4(iVar3 + 0x9c,iVar2,0);
    if (iVar1 <= param_1) {
      if (param_1 < iVar1 + *(int *)(iVar2 * 0x3c + *(int *)(iVar3 + 0x9c) + 0x1c)) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}
