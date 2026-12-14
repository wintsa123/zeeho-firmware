// 功能：实现 proc_get_ht_option：查询、读取或获取所需数据；调用 printk、seq_printf，使用字符串 "%s%sRTW: ht_option=%d "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_ht_option
// 地址：0x1aa58
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_ht_option(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: ht_option=%d\n",&_LC1,&_LC1,*(undefined1 *)(iVar1 + 0x57c));
    }
  }
  else {
    seq_printf(param_1,"ht_option=%d\n",*(undefined1 *)(iVar1 + 0x57c));
  }
  return 0;
}
