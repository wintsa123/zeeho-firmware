// 功能：将手机电量转交当前主题的 updatePhoneLevel，原型把对象与单字节参数混在一起。
// 名称：app_phone_level
// 地址：0xf7c5e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_phone_level(unsigned char) */

void BaseWidget::app_phone_level(uchar param_1)

{
  // 主题虚表 +0x128 updatePhoneLevel，01/04/升级 0x17ca5e（空实现），密码页 0x17d744（空实现）。
                    /* WARNING: Could not recover jumptable at 0x000f7c66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x44) + 0x128))();
  return;
}
