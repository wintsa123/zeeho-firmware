// 功能：Android 配置启用控制：配置计数 +0x18 为 0 时 warn_slowpath_null 报错返回；否则计数递减，减到 0 时 usb_add_config 添加 android 配置（bind 回调 0xc05da569）、up 释放信号量唤醒等待线程并打印日志。
// 名称：android_enable
// 地址：0xc05defd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void android_enable(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(param_1 + 0x18) == 0) {
    warn_slowpath_null("drivers/usb/gadget/legacy/android.c",0xe5,*(undefined4 *)(param_1 + 0xc),
                       param_4);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x18) + -1;
  *(int *)(param_1 + 0x18) = iVar1;
  if (iVar1 == 0) {
    usb_add_config(*(undefined4 *)(param_1 + 0xc),&DAT_c082acbc,0xc05da569);
    up(&DAT_c082a690);
    printk(&DAT_c07790b4);
    return;
  }
  return;
}
