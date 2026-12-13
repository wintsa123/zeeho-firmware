// 功能：功能未能确认；可见对 ConfigWord::GetInstance、QTimer::stop 的调用。
// 名称：ABS_close_show
// 地址：0xf76fc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::ABS_close_show() */

void __thiscall BaseWidget::ABS_close_show(BaseWidget *this)

{
  int iVar1;
  int iVar2;

  iVar1 = ConfigWord::GetInstance();
  iVar2 = **(int **)(this + 0x44);
  if ((*(byte *)(iVar1 + 0x19) & 0x20) == 0) {
                    /* WARNING: Could not recover jumptable at 0x000f772a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x2ac))();
    return;
  }
  (**(code **)(iVar2 + 0x2a8))(*(int **)(this + 0x44),1);
  QTimer::stop();
  return;
}
