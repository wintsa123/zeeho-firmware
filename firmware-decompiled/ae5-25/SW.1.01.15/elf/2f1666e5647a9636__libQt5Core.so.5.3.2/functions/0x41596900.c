// 功能：功能未能确认；函数体调用了 FUN_41596864。
// 名称：load
// 地址：0x41596900
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibrary::load() */

uint __thiscall QLibrary::load(QLibrary *this)

{
  uint uVar1;

  if (*(int **)(this + 8) == (int *)0x0) {
    return 0;
  }
  if (this[0xc] == (QLibrary)0x0) {
    this[0xc] = (QLibrary)0x1;
    uVar1 = FUN_41596864();
    return uVar1;
  }
  return (uint)(**(int **)(this + 8) != 0);
}
