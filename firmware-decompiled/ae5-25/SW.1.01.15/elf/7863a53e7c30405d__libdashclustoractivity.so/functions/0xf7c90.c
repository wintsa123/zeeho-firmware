// 功能：把第二副头盔的电量交给主题的 updateHelmet2Level，与连接状态回调使用不同槽位。
// 名称：app_helmet_2_level
// 地址：0xf7c90
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_helmet_2_level(int) */

void BaseWidget::app_helmet_2_level(int param_1)

{
  // 主题虚表 +0x140 updateHelmet2Level，01/04/升级 0x17ca60（空实现），密码页 0x17d750（空实现）。
                    /* WARNING: Could not recover jumptable at 0x000f7c98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x44) + 0x140))();
  return;
}
