// 功能：实现 proc_get_dynamic_agg_enable：初始化、分配或创建对象并建立所需关联；调用 printk、seq_printf，使用字符串 "%s%sRTW: dynamic_agg_enable:%d "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_dynamic_agg_enable
// 地址：0x864ba
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_dynamic_agg_enable(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: dynamic_agg_enable:%d\n",&_LC1,&_LC1,*(undefined1 *)(iVar1 + 0x2aec),param_4)
      ;
    }
  }
  else {
    seq_printf(param_1,"dynamic_agg_enable:%d\n",*(undefined1 *)(iVar1 + 0x2aec));
  }
  return 0;
}
