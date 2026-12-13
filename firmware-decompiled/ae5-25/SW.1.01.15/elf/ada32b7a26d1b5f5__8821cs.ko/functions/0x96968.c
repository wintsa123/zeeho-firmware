// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：dump_tx_aclt_force_val
// 地址：0x96968
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_tx_aclt_force_val(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char acStack_50 [5];
  char acStack_4b [59];

  iVar2 = *(int *)(*(int *)(param_2 + 0x104) + 0x4558);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: unit:%uus, maximum:%uus\n",&_LC2,&_LC2,(uint)*(byte *)(iVar2 + 0x1041a) << 5,
             (uint)*(byte *)(iVar2 + 0x1041a) * 0x1fffe0);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %-5s %-12s %-12s\n",&_LC2,&_LC2,&_LC104,"vo_vi(us)","be_bk(us)");
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW:  0x%02x %12u %12u\n",&_LC2,&_LC2,*(undefined1 *)(param_2 + 0xb10),
                 *(int *)(param_2 + 0xb14) * (uint)*(byte *)(iVar2 + 0x1041a) * 0x20,
                 *(int *)(param_2 + 0xb18) * (uint)*(byte *)(iVar2 + 0x1041a) * 0x20);
        }
      }
    }
  }
  else {
    seq_printf(param_1,"unit:%uus, maximum:%uus\n",(uint)*(byte *)(iVar2 + 0x1041a) << 5,
               (uint)*(byte *)(iVar2 + 0x1041a) * 0x1fffe0);
    seq_printf(param_1,"%-5s %-12s %-12s\n",&_LC104,"vo_vi(us)","be_bk(us)");
    seq_printf(param_1," 0x%02x %12u %12u\n",*(undefined1 *)(param_2 + 0xb10),
               *(int *)(param_2 + 0xb14) * (uint)*(byte *)(iVar2 + 0x1041a) * 0x20,
               *(int *)(param_2 + 0xb18) * (uint)*(byte *)(iVar2 + 0x1041a) * 0x20);
  }
  pcVar1 = "AUTO";
  if (*(char *)(param_2 + 0xb10) != -1) {
    pcVar1 = "FORCE";
  }
  snprintf(acStack_50,0x3f,"%5s",pcVar1);
  if (*(uint *)(param_2 + 0xb14) == 0) {
    iVar2 = snprintf(acStack_4b,0x3a,"         AUTO");
  }
  else {
    iVar2 = snprintf(acStack_4b,0x3a," FORCE:0x%04x",*(uint *)(param_2 + 0xb14));
  }
  iVar3 = iVar2 + 5;
  if (iVar3 < 0x3f) {
    if (*(uint *)(param_2 + 0xb18) == 0) {
      iVar2 = snprintf(acStack_4b + iVar2,0x3f - iVar3,"         AUTO");
    }
    else {
      iVar2 = snprintf(acStack_4b + iVar2,0x3f - iVar3," FORCE:0x%04x",*(uint *)(param_2 + 0xb18));
    }
    if (iVar2 + iVar3 < 0x3f) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: %s\n",&_LC2,&_LC2,acStack_50);
        }
      }
      else {
        seq_printf(param_1,&_LC114,acStack_50);
      }
    }
  }
  return;
}
