// 功能：功能未能确认；可见对 localRestart 的调用。
// 名称：restart
// 地址：0x414d45b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::restart() */

void __thiscall QUnifiedTimer::restart(QUnifiedTimer *this)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  this[0x41] = (QUnifiedTimer)0x1;
  while( true ) {
    iVar2 = *(int *)(this + 0x4c);
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar3) break;
    iVar1 = *(int *)(iVar2 + 8) + iVar3;
    iVar3 = iVar3 + 1;
    (**(code **)(**(int **)(iVar2 + iVar1 * 4 + 0x10) + 0x34))();
  }
  this[0x41] = (QUnifiedTimer)0x0;
  localRestart(this);
  return;
}
