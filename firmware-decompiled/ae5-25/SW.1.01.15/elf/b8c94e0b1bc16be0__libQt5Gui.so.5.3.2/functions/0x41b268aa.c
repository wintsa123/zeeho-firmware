// 功能：功能未能确认；函数体调用了 FUN_41b275b4。
// 名称：firstLineNumber
// 地址：0x41b268aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::firstLineNumber() const */

undefined4 __thiscall QTextBlock::firstLineNumber(QTextBlock *this)

{
  undefined4 uVar1;

  if ((*(int *)this == 0) || (*(int *)(this + 4) == 0)) {
    return 0xffffffff;
  }
  uVar1 = FUN_41b275b4(*(int *)this + 0x9c,*(int *)(this + 4),2);
  return uVar1;
}
