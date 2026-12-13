// 功能：处理 HciEvtAic8800 事件。
// 名称：onHciEvtAic8800
// 地址：0x303b0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void onHciEvtAic8800(char *param_1)

{
  size_t sVar1;
  int iVar2;
  char local_28 [20];

  if (((DAT_00145b70 != '\0') && (patch_done == 0)) && (*param_1 == '\x0e')) {
    if (*(short *)(param_1 + 3) == 0x1009) {
      local_28[0] = '\0';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      local_28[4] = '\0';
      local_28[5] = '\0';
      local_28[6] = '\0';
      local_28[7] = '\0';
      local_28[8] = '\0';
      local_28[9] = '\0';
      local_28[10] = '\0';
      local_28[0xb] = '\0';
      local_28[0xc] = 0;
      for (iVar2 = 0; iVar2 < 6; iVar2 = iVar2 + 1) {
        sVar1 = strlen(local_28);
        sprintf(local_28 + sVar1,"%02x",(uint)(byte)param_1[0xb - iVar2]);
      }
      if (check_type != 0xfe) {
        iVar2 = is_goodocom_dev(local_28,0);
        if (iVar2 == 0) {
          iVar2 = driver_get_log_level();
          if (0 < iVar2) {
            fprintf(stderr,"[GOC-E] aic fail7%s","\n");
          }
          do {
            usleep(200000);
          } while( true );
        }
        iVar2 = driver_get_log_level();
        if (1 < iVar2) {
          fprintf(stdout,"[GOC-D] aic hci get ok%s","\n");
        }
        DAT_00145b70 = '\0';
        patch_done = 1;
      }
    }
    else {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] cmd:0x%x%s",(uint)*(ushort *)(param_1 + 3),"\n");
      }
    }
  }
  return;
}
