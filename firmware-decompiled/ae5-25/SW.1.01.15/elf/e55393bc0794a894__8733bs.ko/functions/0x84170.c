// 功能：实现 proc_get_napi_info：查询、读取或获取所需数据；调用 printk、seq_printf，使用字符串 "%s%sRTW: NAPI disable "，并访问全局量 LAB_0008424a，根据条件分支处理。
// 名称：proc_get_napi_info
// 地址：0x84170
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_napi_info(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (*(char *)(iVar2 + 0x2f66) == '\0') {
    bVar4 = *(char *)(iVar2 + 0x2f6c) != '\0';
    if (param_1 == 0) {
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      printk("%s%sRTW: NAPI disable\n",&_LC1,&_LC1);
LAB_0008424a:
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      pcVar1 = "disable";
      if (bVar4) {
        pcVar1 = "enable";
      }
      printk("%s%sRTW: GRO %s\n",&_LC1,&_LC1,pcVar1);
      return 0;
    }
    seq_printf(param_1,"NAPI disable\n");
  }
  else {
    iVar3 = *(int *)(iVar2 + 0x14);
    bVar4 = *(char *)(iVar2 + 0x2f6c) != '\0';
    if (param_1 == 0) {
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      printk("%s%sRTW: NAPI enable, weight=%d\n",&_LC1,&_LC1,0x20);
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      pcVar1 = "enable";
      if (*(char *)(iVar3 + 0xd38) == '\0') {
        pcVar1 = "disable";
      }
      printk("%s%sRTW: Dynamaic NAPI mechanism is on, current NAPI %s\n",&_LC1,&_LC1,pcVar1);
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      printk("%s%sRTW: Dynamaic NAPI info:\n\ttcp_rx_threshold = %d Mbps\n\tcur_rx_tp = %d Mbps\n",
             &_LC1,&_LC1,*(undefined4 *)(iVar2 + 0x2f68),*(undefined4 *)(iVar3 + 0xd08));
      goto LAB_0008424a;
    }
    seq_printf(param_1,"NAPI enable, weight=%d\n",0x20);
    pcVar1 = "enable";
    if (*(char *)(iVar3 + 0xd38) == '\0') {
      pcVar1 = "disable";
    }
    seq_printf(param_1,"Dynamaic NAPI mechanism is on, current NAPI %s\n",pcVar1);
    seq_printf(param_1,"Dynamaic NAPI info:\n\ttcp_rx_threshold = %d Mbps\n\tcur_rx_tp = %d Mbps\n",
               *(undefined4 *)(iVar2 + 0x2f68),*(undefined4 *)(iVar3 + 0xd08));
  }
  pcVar1 = "enable";
  if (!bVar4) {
    pcVar1 = "disable";
  }
  seq_printf(param_1,"GRO %s\n",pcVar1);
  return 0;
}
