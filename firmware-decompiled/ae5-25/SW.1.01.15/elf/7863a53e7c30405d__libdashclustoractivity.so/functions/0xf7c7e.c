// 功能：状态为 1 时通知第一副头盔已连接，其他值通知断开。
// 名称：app_helmet_1_status
// 地址：0xf7c7e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_helmet_1_status(int) */

void __thiscall BaseWidget::app_helmet_1_status(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x138 updateHelmet1Connected，01/04/升级 0xf66e8，密码页 0x17d74c（空实现）。
  // 主题虚表 +0x13c updateHelmet1DisConnected，01/04/升级 0xf67e8，密码页 0x17d74e（空实现）。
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
