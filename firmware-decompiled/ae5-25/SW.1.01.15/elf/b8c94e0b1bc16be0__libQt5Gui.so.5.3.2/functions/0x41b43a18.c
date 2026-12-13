// 功能：功能未能确认；函数体调用了 FUN_41b436b0。
// 名称：rows
// 地址：0x41b43a18
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::rows() const */

undefined4 __thiscall QTextTable::rows(QTextTable *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(char *)(iVar1 + 0x70) != '\0') {
    FUN_41b436b0(iVar1);
  }
  return *(undefined4 *)(iVar1 + 0x68);
}
