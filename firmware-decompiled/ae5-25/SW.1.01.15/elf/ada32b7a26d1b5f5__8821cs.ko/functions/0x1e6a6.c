// 功能：实现 proc_get_dyn_rrsr：查询、读取或获取所需数据；调用 printk、seq_printf，使用字符串 "(default)"，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_dyn_rrsr
// 地址：0x1e6a6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_dyn_rrsr(int param_1)

{
  char *pcVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      pcVar1 = "(default)";
      if (*(int *)(iVar2 + 0x2fdc) != -1) {
        pcVar1 = "(fixed)";
      }
      printk("%s%sRTW: en_dyn_rrsr = %d fixed_rrsr_value =0x%x %s\n",&_LC1,&_LC1,
             *(undefined1 *)(iVar2 + 0x2fd8),*(int *)(iVar2 + 0x2fdc),pcVar1);
    }
  }
  else {
    pcVar1 = "(default)";
    if (*(int *)(iVar2 + 0x2fdc) != -1) {
      pcVar1 = "(fixed)";
    }
    seq_printf(param_1,"en_dyn_rrsr = %d fixed_rrsr_value =0x%x %s\n",
               *(undefined1 *)(iVar2 + 0x2fd8),*(int *)(iVar2 + 0x2fdc),pcVar1);
  }
  return 0;
}
