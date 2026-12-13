// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：update_side_stand
// 地址：0x642de
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_side_stand(int) */

void __thiscall BaseWidget::update_side_stand(BaseWidget *this,int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 1) {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(this + 0x44) + 0x298);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(this + 0x44) + 0x29c);
  }
                    /* WARNING: Could not recover jumptable at 0x000642ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
