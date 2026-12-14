// 功能：实现 linked_info_dump：输出日志或调试信息；调用 printk、rtw_pm_set_lps，使用字符串 "enable"，根据条件分支处理，读写参数对象字段。
// 名称：linked_info_dump
// 地址：0x989ec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void linked_info_dump(int param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;

  if (*(byte *)(param_1 + 0x47d5) == param_2) {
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
    rtw_pm_set_lps(param_1,*(undefined1 *)(iVar2 + 0xbed));
  }
  else {
    *(undefined1 *)(iVar2 + 0xbed) = *(undefined1 *)(iVar2 + 0xbec);
    rtw_pm_set_lps(param_1,0);
  }
  *(char *)(param_1 + 0x47d5) = (char)param_2;
  return;
}
