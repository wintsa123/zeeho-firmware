// 功能：功能未能确认；通过 *piVar1 + 0x18 处的函数指针间接调用。
// 名称：clear
// 地址：0x4156b1ea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::clear() */

void __thiscall QSettings::clear(QSettings *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 4);
  (**(code **)(*piVar1 + 0x18))(piVar1);
  FUN_4156b018(piVar1);
  return;
}
