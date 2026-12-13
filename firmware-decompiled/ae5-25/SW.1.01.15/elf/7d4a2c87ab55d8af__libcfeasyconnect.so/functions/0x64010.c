// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：app_helmet_2_status
// 地址：0x64010
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_helmet_2_status(int) */

void __thiscall BaseWidget::app_helmet_2_status(BaseWidget *this,int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 1) {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(this + 0x44) + 0x138);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(this + 0x44) + 0x13c);
  }
                    /* WARNING: Could not recover jumptable at 0x00064020. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
