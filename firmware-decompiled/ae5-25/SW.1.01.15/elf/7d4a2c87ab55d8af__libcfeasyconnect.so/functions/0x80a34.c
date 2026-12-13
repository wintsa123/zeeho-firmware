// 功能：功能未能确认；DashTheme01DoubleClickDelegate slot_oneClick 中可见停止定时器，间接调用目标待核。
// 名称：slot_oneClick
// 地址：0x80a34
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01DoubleClickDelegate::slot_oneClick() */

void __thiscall DashTheme01DoubleClickDelegate::slot_oneClick(DashTheme01DoubleClickDelegate *this)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  *(undefined4 *)(this + 0x1c) = 0;
  QTimer::stop();
  iVar1 = (int)*(uint *)(this + 0x10) >> 1;
  UNRECOVERED_JUMPTABLE = *(code **)(this + 0xc);
  if ((*(uint *)(this + 0x10) & 1) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(*(int *)(this + 8) + iVar1))
    ;
  }
                    /* WARNING: Could not recover jumptable at 0x00080a60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(int *)(this + 8) + iVar1);
  return;
}
