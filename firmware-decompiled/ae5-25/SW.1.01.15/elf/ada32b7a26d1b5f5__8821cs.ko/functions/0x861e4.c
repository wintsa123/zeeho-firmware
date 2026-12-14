// 功能：实现 proc_get_wifi_spec：查询、读取或获取所需数据；调用 printk、seq_printf，使用字符串 "%s%sRTW: wifi_spec=%d "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_wifi_spec
// 地址：0x861e4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_wifi_spec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: wifi_spec=%d\n",&_LC1,&_LC1,*(undefined1 *)(iVar1 + 0x2edb),param_4);
    }
  }
  else {
    seq_printf(param_1,"wifi_spec=%d\n",*(undefined1 *)(iVar1 + 0x2edb));
  }
  return 0;
}
