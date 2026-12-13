// 功能：功能未能确认；函数体调用了 FUN_41b2dc12。
// 名称：charFormatIndex
// 地址：0x41b26350
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::charFormatIndex() const */

undefined4 __thiscall QTextBlock::charFormatIndex(QTextBlock *this)

{
  undefined4 uVar1;

  if ((*(int *)this == 0) || (*(int *)(this + 4) == 0)) {
    return 0xffffffff;
  }
  uVar1 = FUN_41b2dc12();
  return uVar1;
}
