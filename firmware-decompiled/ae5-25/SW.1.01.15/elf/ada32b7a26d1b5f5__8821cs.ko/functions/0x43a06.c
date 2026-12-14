// 功能：实现 rtw_reattach_vht_ies：处理相关业务逻辑；调用 printk、s、rtw_set_ie、rtw_set_vht_ext_cap，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_reattach_vht_ies
// 地址：0x43a06
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_reattach_vht_ies(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x88);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC2,&_LC2,"rtw_reattach_vht_ies",*(undefined4 *)(param_1 + 0x46a4))
    ;
  }
  if (param_2 + 0x8c != 0) {
    uVar1 = rtw_set_ie(param_2 + 0x8c + iVar2,0xbf,0xc,param_1 + 0x5fa,param_2 + 0x88);
    rtw_set_ie(uVar1,0xc0,5,param_1 + 0x606,param_2 + 0x88);
    rtw_set_vht_ext_cap(param_1,param_2);
  }
  *(undefined1 *)(param_1 + 0x5bd) = 1;
  return;
}
