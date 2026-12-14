// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 driver_get_log_level、fprintf、exit、driver_change_baudrate_by_bandrate_parity、send_next_cmd，使用字符串 "[GOC-E] patch:cmd timemout,send cmd again:%d%…"，并访问全局量 DAT_0013143c，根据条件分支处理。
// 名称：FUN_00035590
// 地址：0x35590
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00035590(void)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] patch:cmd timemout,send cmd again:%d%s",DAT_0013143c,"\n");
  }
  DAT_00145bc4 = 0;
  if (patch_done == 0) {
    if ((DAT_0013143c == -6 || DAT_0013143c == -2) || (DAT_0013143c == -3)) {
      if (2 < DAT_00145bcc) {
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] patch bandrate timeout,exit%s","\n");
        }
                    /* WARNING: Subroutine does not return */
        exit(-4);
      }
      DAT_00145bcc = DAT_00145bcc + 1;
      driver_change_baudrate_by_bandrate_parity(0x1c200,2);
    }
    send_next_cmd();
  }
  return;
}
