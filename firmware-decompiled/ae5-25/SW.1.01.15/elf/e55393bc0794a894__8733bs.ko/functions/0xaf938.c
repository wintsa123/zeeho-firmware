// 功能：内部函数：作为内部辅助例程执行数据处理；调用 printk、s、port、warn_slowpath_null、FUN_000af8bc，使用字符串 "%s%sRTW: ERROR %s(%s) Unknow hw port(%d) "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000af938
// 地址：0xaf938
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_000af938(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x4773) == '\0') {
      if (*(char *)(*(int *)(param_1 + 0x44f0) + 0x4a5) == '\0') {
        uVar2 = 0x28;
      }
      else {
        uVar2 = 0x20;
      }
    }
    else {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s(%s) Unknow hw port(%d) \n",&_LC0,&_LC0,"hw_var_set_bcn_func",
               *(undefined4 *)(param_1 + 0x463c),*(char *)(param_1 + 0x4773));
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/rtl8733b/rtl8733b_ops.c",0x588);
      uVar2 = 0;
    }
    FUN_000af8bc(param_1,*(undefined1 *)(param_1 + 0x4773),uVar2);
  }
  else {
    bVar1 = _rtw_read8(param_1,0x420);
    bVar1 = bVar1 | 4;
    _rtw_write8(param_1,0x420,bVar1);
    if (*(char *)(param_1 + 0x4773) == '\0') {
      FUN_000af8bc(param_1,0,4);
      bVar1 = 0x28;
    }
    else {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s(%s) Unknow hw port(%d) \n",&_LC0,&_LC0,"hw_var_set_bcn_func",
               *(undefined4 *)(param_1 + 0x463c),*(char *)(param_1 + 0x4773));
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/rtl8733b/rtl8733b_ops.c",0x568);
    }
    FUN_000af840(param_1,*(undefined1 *)(param_1 + 0x4773),bVar1);
  }
  return;
}
