// 功能：值为 1 时请求显示侧撑灯，其他值请求隐藏。
// 名称：update_side_stand
// 地址：0xf7f6e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_side_stand(int) */

void __thiscall BaseWidget::update_side_stand(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x298 viewShowSideStandLight，01/04/升级 0xf08c0，密码页 0x17d7f8（空实现）。
  // 主题虚表 +0x29c viewHideSideStandLight，01/04/升级 0xf09d0，密码页 0x17d7fa（空实现）。
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 1) {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(this + 0x44) + 0x298);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(this + 0x44) + 0x29c);
  }
                    /* WARNING: Could not recover jumptable at 0x000f7f7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
