// 功能：功能未能确认；通过 *piVar1 + 0x4c 处的函数指针间接调用。
// 名称：isRelative
// 地址：0x41550340
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::isRelative() const */

void __thiscall QDir::isRelative(QDir *this)

{
  int *piVar1;

  piVar1 = *(int **)(*(int *)this + 0x1c);
  if (piVar1 == (int *)0x0) {
    FUN_4157371c(*(int *)this + 0x20);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41550352. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x4c))();
  return;
}
