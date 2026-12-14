// 功能：通知当前主题切换到通话空闲状态。
// 名称：appCallidle
// 地址：0xf7c6a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::appCallidle() */

void __thiscall BaseWidget::appCallidle(BaseWidget *this)

{
  // 主题虚表 +0x124 callIdle，01 0xc936a，04/升级/密码页 0x17cfc0（空实现）。
                    /* WARNING: Could not recover jumptable at 0x000f7c72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x44) + 0x124))();
  return;
}
