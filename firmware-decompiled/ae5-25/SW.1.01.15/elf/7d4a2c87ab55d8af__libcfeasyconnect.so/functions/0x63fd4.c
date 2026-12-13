// 功能：通过表中偏移 0x128 处的函数指针转发调用。
// 名称：app_phone_level
// 地址：0x63fd4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_phone_level(unsigned char) */

void BaseWidget::app_phone_level(uchar param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00063fdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x44) + 0x128))();
  return;
}
