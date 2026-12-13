// 功能：通过表中偏移 0x134 处的函数指针转发调用。
// 名称：app_helmet_1_level
// 地址：0x63fea
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_helmet_1_level(int) */

void BaseWidget::app_helmet_1_level(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00063ff2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x44) + 0x134))();
  return;
}
