// 功能：把第一副头盔的电量交给主题更新。
// 名称：app_helmet_1_level
// 地址：0xf7c74
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_helmet_1_level(int) */

void BaseWidget::app_helmet_1_level(int param_1)

{
  // 主题虚表 +0x134 updateHelmet1Level，01/04/升级 0xedca0（空实现），密码页 0x17d74a（空实现）。
                    /* WARNING: Could not recover jumptable at 0x000f7c7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x44) + 0x134))();
  return;
}
