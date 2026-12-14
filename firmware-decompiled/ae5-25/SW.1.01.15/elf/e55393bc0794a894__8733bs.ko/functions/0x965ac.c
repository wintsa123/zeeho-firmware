// 功能：实现 linked_info_dump：输出日志或调试信息；调用 printk、rtw_pm_set_ips、rtw_pm_set_lps，使用字符串 "enable"，根据条件分支处理，读写参数对象字段。
// 名称：linked_info_dump
// 地址：0x965ac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void linked_info_dump(int param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;

  if (*(byte *)(param_1 + 0x476d) == param_2) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (3 < rtw_drv_log_level) {
    pcVar1 = "enable";
    if (param_2 == 0) {
      pcVar1 = "disable";
    }
    printk("%s%sRTW: %s %s\n",&_LC2,&_LC2,"linked_info_dump",pcVar1);
  }
  if (param_2 == 0) {
    rtw_pm_set_ips(param_1,*(undefined1 *)(iVar2 + 0xc09));
    rtw_pm_set_lps(param_1,*(undefined1 *)(iVar2 + 0xc21));
  }
  else {
    *(undefined1 *)(iVar2 + 0xc21) = *(undefined1 *)(iVar2 + 0xc20);
    rtw_pm_set_lps(param_1,0);
    *(undefined1 *)(iVar2 + 0xc09) = *(undefined1 *)(iVar2 + 0xc08);
    rtw_pm_set_ips(param_1,0);
  }
  *(char *)(param_1 + 0x476d) = (char)param_2;
  return;
}
