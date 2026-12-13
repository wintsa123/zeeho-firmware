// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：dump_tx_aclt_confs
// 地址：0x96bee
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_tx_aclt_confs(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char local_48 [36];

  iVar4 = *(int *)(*(int *)(param_2 + 0x104) + 0x4558);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: unit:%uus, maximum:%uus\n",&_LC2,&_LC2,(uint)*(byte *)(iVar4 + 0x1041a) << 5,
             (uint)*(byte *)(iVar4 + 0x1041a) * 0x1fffe0);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %-7s %-1s %-3s %-9s %-9s %-10s %-10s\n",&_LC2,&_LC2,&_LC116,&_LC115,&_LC104
               ,"vo_vi(us)","be_bk(us)","vo_vi(reg)","be_bk(reg)");
      }
    }
  }
  else {
    seq_printf(param_1,"unit:%uus, maximum:%uus\n",(uint)*(byte *)(iVar4 + 0x1041a) << 5,
               (uint)*(byte *)(iVar4 + 0x1041a) * 0x1fffe0);
    seq_printf(param_1,"%-7s %-1s %-3s %-9s %-9s %-10s %-10s\n",&_LC116,&_LC115,&_LC104,"vo_vi(us)",
               "be_bk(us)","vo_vi(reg)","be_bk(reg)");
  }
  iVar3 = 0;
  do {
    if (*(uint *)(param_2 + 0xb24) == 0) {
      builtin_strncpy(local_48,"        N/A",0xc);
      iVar1 = 0xb;
    }
    else {
      iVar1 = snprintf(local_48,0x1f,"     0x%04x",*(uint *)(param_2 + 0xb24));
    }
    if (*(uint *)(param_2 + 0xb28) == 0) {
      iVar2 = snprintf(local_48 + iVar1,0x1f - iVar1,"        N/A");
    }
    else {
      iVar2 = snprintf(local_48 + iVar1,0x1f - iVar1,"     0x%04x",*(uint *)(param_2 + 0xb28));
    }
    if (iVar1 + iVar2 < 0x1f) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          iVar1 = (uint)*(byte *)(iVar4 + 0x1041a) * 0x20;
          printk("%s%sRTW: %7s %1u 0x%x %9u %9u%s\n",&_LC2,&_LC2,
                 *(undefined4 *)(_tx_aclt_conf_str + iVar3 * 4),iVar3,
                 *(undefined1 *)(param_2 + 0xb20),*(int *)(param_2 + 0xb24) * iVar1,
                 *(int *)(param_2 + 0xb28) * iVar1,local_48);
        }
      }
      else {
        iVar1 = (uint)*(byte *)(iVar4 + 0x1041a) * 0x20;
        seq_printf(param_1,"%7s %1u 0x%x %9u %9u%s\n",*(undefined4 *)(_tx_aclt_conf_str + iVar3 * 4)
                   ,iVar3,*(undefined1 *)(param_2 + 0xb20),*(int *)(param_2 + 0xb24) * iVar1,
                   *(int *)(param_2 + 0xb28) * iVar1,local_48);
      }
    }
    iVar3 = iVar3 + 1;
    param_2 = param_2 + 0xc;
  } while (iVar3 != 3);
  return;
}
