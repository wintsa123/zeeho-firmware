// 功能：实现 rtw_adapter_proc_replace：处理相关业务逻辑；调用 warn_slowpath_null、remove_proc_entry、rtw_odm_proc_deinit、rtw_adapter_proc_init，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rt…"，并访问全局量 DAT_001c7550，根据条件分支处理。
// 名称：rtw_adapter_proc_replace
// 地址：0x8ba88
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_adapter_proc_replace(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  uVar1 = DAT_001c7550;
  iVar5 = *(int *)(param_1 + 0x480);
  iVar4 = *(int *)(iVar5 + 0x473c);
  if (iVar4 == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x1922,param_3,0x473c
                       ,param_4);
  }
  else {
    pcVar2 = adapter_proc_hdls;
    do {
      pcVar3 = pcVar2 + 0x14;
      remove_proc_entry(*(undefined4 *)pcVar2,iVar4);
      pcVar2 = pcVar3;
    } while (pcVar3 != "proc_set_macaddr_acl");
    rtw_odm_proc_deinit(iVar5);
    remove_proc_entry(iVar5 + 0x46a8,uVar1);
    *(undefined4 *)(iVar5 + 0x473c) = 0;
    rtw_adapter_proc_init(param_1);
  }
  return;
}
