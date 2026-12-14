// 功能：实现 hal_spec_init：初始化、分配或创建对象并建立所需关联；调用 rtl8733b_init_hal_spec、printk，使用字符串 "%s%sRTW: ERROR %s: unknown chip_type:%u "，根据条件分支处理，读写参数对象字段。
// 名称：hal_spec_init
// 地址：0x979d4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 hal_spec_init(int param_1)

{
  undefined4 uVar1;

  if (**(char **)(param_1 + 0x14) == '\x11') {
    rtl8733b_init_hal_spec();
    uVar1 = 1;
  }
  else if (rtw_drv_log_level < 2) {
    uVar1 = 0;
  }
  else {
    printk("%s%sRTW: ERROR %s: unknown chip_type:%u\n",&_LC2,&_LC2,"hal_spec_init",
           **(char **)(param_1 + 0x14));
    uVar1 = 0;
  }
  return uVar1;
}
