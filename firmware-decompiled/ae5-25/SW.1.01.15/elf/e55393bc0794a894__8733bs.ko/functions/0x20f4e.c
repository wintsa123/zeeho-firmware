// 功能：功能未能确认；可见对 printk、rtw_get_oper_ch 的调用。
// 名称：proc_get_monitor
// 地址：0x20f4e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_monitor(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x48);
  iVar5 = *(int *)(iVar4 + 0x480);
  if (*(int *)(iVar5 + 0x18) < 0) {
    if (param_1 == 0) {
      if ((rtw_drv_log_level != 0) &&
         (printk("%s%sRTW: Monitor mode : Enable\n",&_LC1,&_LC1), rtw_drv_log_level != 0)) {
        printk("%s%sRTW: Device type  : %u\n",&_LC1,&_LC1,*(undefined2 *)(iVar4 + 0x154));
        if (rtw_drv_log_level != 0) {
          uVar1 = rtw_get_oper_ch(iVar5);
          uVar2 = rtw_get_oper_choffset(iVar5);
          uVar3 = rtw_get_oper_bw(iVar5);
          printk("%s%sRTW: ch=%d, ch_offset=%d, bw=%d\n",&_LC1,&_LC1,uVar1,uVar2,uVar3);
        }
      }
    }
    else {
      seq_printf(param_1,"Monitor mode : Enable\n");
      seq_printf(param_1,"Device type  : %u\n",*(undefined2 *)(iVar4 + 0x154));
      uVar1 = rtw_get_oper_ch(iVar5);
      uVar2 = rtw_get_oper_choffset(iVar5);
      uVar3 = rtw_get_oper_bw(iVar5);
      seq_printf(param_1,"ch=%d, ch_offset=%d, bw=%d\n",uVar1,uVar2,uVar3);
    }
  }
  else if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: Monitor mode : Disable\n",&_LC1,&_LC1);
    }
  }
  else {
    seq_printf(param_1,"Monitor mode : Disable\n");
  }
  return 0;
}
