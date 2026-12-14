// 功能：实现 phydm_fw_trace_handler_8051：输出日志或调试信息；调用 printk，使用字符串 "%s%sRTW: [PHYDM] [FW DBG Msg] %s"，并访问全局量 LAB_000cd726，根据条件分支处理。
// 名称：phydm_fw_trace_handler_8051
// 地址：0xcd6d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_fw_trace_handler_8051(int param_1,int param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char local_a8;
  char local_a7 [131];

  if ((param_3 & 0x80) != 0) {
    return;
  }
  while( true ) {
    local_a8 = *(char *)(param_2 + 3);
    iVar4 = 0;
    if (*(char *)(param_2 + 4) == '\0') break;
    pcVar3 = (char *)(param_2 + 4);
    iVar4 = 0;
    pcVar2 = &local_a8;
    cVar1 = local_a8;
    while (cVar1 != '\n') {
      iVar4 = iVar4 + 1;
      cVar1 = *pcVar3;
      pcVar2 = pcVar2 + 1;
      *pcVar2 = cVar1;
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 == '\0') goto LAB_000cd726;
    }
    local_a7[iVar4] = '\0';
    if (((*(uint *)(param_1 + 0x28) & 0x400000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [FW DBG Msg] %s",&_LC0,&_LC0,&local_a8);
    }
    param_2 = param_2 + iVar4 + 6;
  }
LAB_000cd726:
  local_a7[iVar4] = '\0';
  if (((*(uint *)(param_1 + 0x28) & 0x400000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [FW DBG Msg] %s",&_LC0,&_LC0,&local_a8);
  }
  return;
}
