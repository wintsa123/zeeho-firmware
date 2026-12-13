// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：app_helmet_1_status
// 地址：0xf7c7e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_helmet_1_status(int) */

void __thiscall BaseWidget::app_helmet_1_status(BaseWidget *this,int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 1) {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(this + 0x44) + 0x138);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(this + 0x44) + 0x13c);
  }
                    /* WARNING: Could not recover jumptable at 0x000f7c8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
