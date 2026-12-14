// 功能：实现 rtw_dump_fw_info：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: FW not ready "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_dump_fw_info
// 地址：0x9455a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_dump_fw_info(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    return;
  }
  iVar1 = *(int *)(param_2 + 0x4558);
  if (*(char *)(iVar1 + 0x35) == '\0') {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: FW not ready\n",&_LC2,&_LC2);
      }
    }
    else {
      seq_printf(param_1,"FW not ready\n");
    }
  }
  else if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: FW VER -%d.%d\n",&_LC2,&_LC2,*(undefined2 *)(iVar1 + 0x2c),
             *(undefined2 *)(iVar1 + 0x30));
    }
  }
  else {
    seq_printf(param_1,"FW VER -%d.%d\n",*(undefined2 *)(iVar1 + 0x2c),*(undefined2 *)(iVar1 + 0x30)
              );
  }
  return;
}
