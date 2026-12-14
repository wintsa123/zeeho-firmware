// 功能：实现 columns：处理相关业务逻辑；调用 QTextTable::columns、FUN_41b436b0，根据条件分支处理，返回处理结果。
// 名称：columns
// 地址：0x41b43a44
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::columns() const */

undefined4 __thiscall QTextTable::columns(QTextTable *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(char *)(iVar1 + 0x70) != '\0') {
    FUN_41b436b0(iVar1);
  }
  return *(undefined4 *)(iVar1 + 0x6c);
}
