// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：clickEvent
// 地址：0x11dc3c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AbstractDoubleClickDelegate<Music>::clickEvent() */

void __thiscall
AbstractDoubleClickDelegate<Music>::clickEvent(AbstractDoubleClickDelegate<Music> *this)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  (**(code **)(*(int *)this + 0x34))();
  if (*(int *)(this + 0x1c) == 0) {
    *(undefined4 *)(this + 0x1c) = 1;
    QTimer::start(*(int *)(this + 0x20));
    return;
  }
  if (*(int *)(this + 0x1c) != 1) {
    return;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  QTimer::stop();
  iVar1 = (int)*(uint *)(this + 0x18) >> 1;
  UNRECOVERED_JUMPTABLE = *(code **)(this + 0x14);
  if ((*(uint *)(this + 0x18) & 1) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(*(int *)(this + 8) + iVar1))
    ;
  }
                    /* WARNING: Could not recover jumptable at 0x0011dc88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(int *)(this + 8) + iVar1);
  return;
}
