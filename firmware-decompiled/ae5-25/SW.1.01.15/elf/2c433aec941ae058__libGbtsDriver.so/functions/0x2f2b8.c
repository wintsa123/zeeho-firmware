// 功能：处理 HciEvtnxp 事件。
// 名称：onHciEvtnxp
// 地址：0x2f2b8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void onHciEvtnxp(char *param_1)

{
  size_t sVar1;
  undefined2 *puVar2;
  int iVar3;
  char local_28 [20];

  if (((DAT_00143bc4 != '\0') && (patch_done == 0)) && (*param_1 == '\x0e')) {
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
      for (iVar3 = 0; iVar3 < 6; iVar3 = iVar3 + 1) {
        sVar1 = strlen(local_28);
        sprintf(local_28 + sVar1,"%02x",(uint)(byte)param_1[0xb - iVar3]);
      }
      if (check_type != 0xfe) {
        iVar3 = is_goodocom_dev(local_28,0);
        if (iVar3 == 0) {
          iVar3 = driver_get_log_level();
          if (0 < iVar3) {
            fprintf(stderr,"[GOC-E] nxp fail7%s","\n");
          }
          do {
            usleep(200000);
          } while( true );
        }
        iVar3 = driver_get_log_level();
        if (1 < iVar3) {
          fprintf(stdout,"[GOC-D] nxp hci get ok%s","\n");
        }
        DAT_00143bc4 = '\0';
        patch_done = 1;
      }
    }
    else if (*(short *)(param_1 + 3) == 0xc03) {
      puVar2 = (undefined2 *)driver_CsrPmemAlloc(3);
      *puVar2 = 0x1009;
      *(undefined1 *)(puVar2 + 1) = 0;
      driver_CsrHciCommandReqSend(3,puVar2);
    }
    else {
      iVar3 = driver_get_log_level();
      if (0 < iVar3) {
        fprintf(stderr,"[GOC-E] cmd:0x%x%s",(uint)*(ushort *)(param_1 + 3),"\n");
      }
    }
  }
  return;
}
