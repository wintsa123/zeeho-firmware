// 功能：实现 proc_get_linked_info_dump：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "enable"，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_linked_info_dump
// 地址：0x86afa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_linked_info_dump(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (iVar2 != 0) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        pcVar1 = "enable";
        if (*(char *)(iVar2 + 0x47d5) == '\0') {
          pcVar1 = "disable";
        }
        printk("%s%sRTW: linked_info_dump :%s\n",&_LC1,&_LC1,pcVar1,param_4);
      }
    }
    else {
      pcVar1 = "enable";
      if (*(char *)(iVar2 + 0x47d5) == '\0') {
        pcVar1 = "disable";
      }
      seq_printf(param_1,"linked_info_dump :%s\n",pcVar1);
    }
  }
  return 0;
}
