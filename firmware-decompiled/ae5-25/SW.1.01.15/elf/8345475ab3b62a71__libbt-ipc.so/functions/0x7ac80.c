// 功能：生成/覆盖 RTL 厂商配置文件：读取当前配置和全局参数，拼接 UART、H5、日志与芯片选项并写入文件，同时校验配置。
// 名称：rtl_override_vendor_setting
// 地址：0x7ac80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void rtl_override_vendor_setting(void)

{
  char *pcVar1;
  size_t sVar2;
  size_t sVar3;
  FILE *pFVar4;
  int iVar5;
  uint uVar6;
  char local_5a0 [128];
  char local_520 [8];
  char acStack_518 [8];
  char acStack_510 [4];
  char acStack_50c [236];
  char local_420 [8];
  char acStack_418 [4];
  char acStack_414 [4];
  char acStack_410 [4];
  char acStack_40c [4];
  char acStack_408 [4];
  char acStack_404 [4];
  char acStack_400 [4];
  char acStack_3fc [992];

  pcVar1 = (char *)get_global_config(1);
  if (*pcVar1 != '\0') {
    local_520[0] = '\0';
    local_520[1] = '\0';
    local_520[2] = '\0';
    local_520[3] = '\0';
    memset(local_520 + 4,0,0xfc);
    pcVar1 = (char *)get_global_config(1);
    strcpy(local_520,pcVar1);
    sVar2 = strlen(local_520);
    local_520[sVar2] = '\0';
    sVar3 = strlen(local_520);
    local_420[0] = '\0';
    local_420[1] = '\0';
    local_420[2] = '\0';
    local_420[3] = '\0';
    builtin_strncpy(local_520 + sVar3,"rtkbt.co",8);
    (acStack_518 + sVar3)[0] = 'n';
    (acStack_518 + sVar3)[1] = 'f';
    acStack_518[sVar3 + 2] = '\0';
    memset(local_420 + 4,0,0x3fc);
    memcpy(local_420,
           "DevClassServiceClass=0x1A\nDevClassMajorClass=0x01\nDevClassMinorClass=0x1C\nBtSnoopSaveLog=false\nRtkbtLogFilter=1\nH5LogOutput=0\nBtCoexLogOutput=1\nRtkBtsnoopNetDump=false\nRtkBtAutoRestart=true\n"
           ,0xbf);
    pcVar1 = (char *)get_global_config(8);
    if (*pcVar1 != '\0') {
      local_5a0[0] = '\0';
      local_5a0[1] = '\0';
      local_5a0[2] = '\0';
      local_5a0[3] = '\0';
      memset(local_5a0 + 4,0,0x7c);
      pcVar1 = (char *)get_global_config(8);
      sprintf(local_5a0,"BtDeviceNode=%s:H5\n",pcVar1);
      strcat(local_420,local_5a0);
      pcVar1 = (char *)get_global_config(8);
      sprintf(local_5a0,"UartPort=%s\n",pcVar1);
      strcat(local_420,local_5a0);
      pcVar1 = (char *)get_global_config(9);
      sprintf(local_5a0,"UartBaud=%s\n",pcVar1);
      strcat(local_420,local_5a0);
      pcVar1 = (char *)get_global_config(10);
      sprintf(local_5a0,"UartFlowCtl=%s\n",pcVar1);
      strcat(local_420,local_5a0);
    }
    pcVar1 = (char *)get_global_config(5);
    if (*pcVar1 != '\0') {
      pcVar1 = (char *)get_global_config(1);
      if (*pcVar1 != '\0') {
        pcVar1 = (char *)get_global_config(5);
        uVar6 = strtol(pcVar1,(char **)0x0,10);
        if ((uVar6 & 4) == 0) {
          sVar3 = strlen(local_420);
          builtin_strncpy(local_420 + sVar3,"RtkBtsno",8);
          builtin_strncpy(acStack_418 + sVar3,"opDu",4);
          builtin_strncpy(acStack_414 + sVar3,"mp=f",4);
          builtin_strncpy(acStack_410 + sVar3,"alse",4);
          (acStack_40c + sVar3)[0] = '\n';
          (acStack_40c + sVar3)[1] = '\0';
        }
        else {
          sVar3 = strlen(local_420);
          builtin_strncpy(local_420 + sVar3,"RtkBtsno",8);
          builtin_strncpy(acStack_418 + sVar3,"opDu",4);
          builtin_strncpy(acStack_410 + sVar3,"rue\n",4);
          builtin_strncpy(acStack_414 + sVar3,"mp=t",4);
          builtin_strncpy(local_420 + sVar3 + 0x14,"BtSn",4);
          builtin_strncpy(acStack_408 + sVar3,"oopF",4);
          builtin_strncpy(acStack_404 + sVar3,"ileN",4);
          builtin_strncpy(acStack_400 + sVar3,"ame=",4);
          acStack_3fc[sVar3] = '\0';
          pcVar1 = (char *)get_global_config(1);
          strcat(local_420,pcVar1);
          sVar3 = strlen(local_420);
          builtin_strncpy(local_420 + sVar3,"btsnoop_",8);
          builtin_strncpy(acStack_418 + sVar3,"hci.",4);
          builtin_strncpy(acStack_414 + sVar3,"cfa\n",4);
          acStack_410[sVar3] = '\0';
        }
      }
    }
    pFVar4 = fopen(local_520,"w+");
    if (pFVar4 == (FILE *)0x0) {
      bw_debug(0,"%s,line:[%d],null!","rtl_override_vendor_setting",0x36f);
    }
    else {
      sVar3 = strlen(local_420);
      sVar3 = fwrite(local_420,sVar3,1,pFVar4);
      if (sVar3 != 1) {
        sVar3 = strlen(local_420);
        sVar3 = fwrite(local_420,sVar3,1,pFVar4);
        bw_debug(0,"%s,line:[%d],failed:[%d]","rtl_override_vendor_setting",0x372,sVar3);
      }
      fclose(pFVar4);
    }
    iVar5 = get_bt_nvm_database();
    if ((int)((uint)*(ushort *)(iVar5 + 200) << 0x1a) < 0) {
      iVar5 = FUN_0007a38c(&DAT_000d7ea0,0x3b);
      if (iVar5 == 0) {
        iVar5 = FUN_0007a40c(&DAT_000d7ea0,0x3b);
        if (iVar5 == 0) {
          local_520[sVar2] = '\0';
          sVar3 = strlen(local_520);
          builtin_strncpy(local_520 + sVar3,"rtl8821c",8);
          acStack_510[sVar3] = '\0';
          builtin_strncpy(acStack_518 + sVar3,"s_config",8);
          pFVar4 = fopen(local_520,"wb+");
          if (pFVar4 == (FILE *)0x0) {
            bw_debug(0,"%s,line:[%d],null!","rtl_override_vendor_setting",0x3b7);
          }
          else {
            fwrite(&DAT_000d7ea4,0x37,1,pFVar4);
            fclose(pFVar4);
          }
        }
        else {
          bw_debug(0,"%s,line:[%d],failed:[%d]","rtl_override_vendor_setting",0x3b1,0);
        }
      }
      else {
        bw_debug(0,"%s,line:[%d],failed:[%d]","rtl_override_vendor_setting",0x3ad,0);
      }
    }
    iVar5 = get_bt_nvm_database();
    if ((int)((uint)*(ushort *)(iVar5 + 200) << 0x17) < 0) {
      iVar5 = FUN_0007a38c(&DAT_000d7ee0,0x25);
      if (iVar5 == 0) {
        iVar5 = FUN_0007a40c(&DAT_000d7ee0,0x25);
        if (iVar5 == 0) {
          local_520[sVar2] = '\0';
          sVar2 = strlen(local_520);
          builtin_strncpy(local_520 + sVar2,"rtl8733b",8);
          builtin_strncpy(acStack_518 + sVar2,"s_8723fs",8);
          builtin_strncpy(acStack_50c + sVar2,"fig",4);
          builtin_strncpy(acStack_510 + sVar2,"_con",4);
          pFVar4 = fopen(local_520,"wb+");
          if (pFVar4 == (FILE *)0x0) {
            bw_debug(0,"%s,line:[%d],null!","rtl_override_vendor_setting",0x3d0);
          }
          else {
            fwrite(&DAT_000d7ee4,0x21,1,pFVar4);
            fclose(pFVar4);
          }
        }
        else {
          bw_debug(0,"%s,line:[%d],failed:[%d]","rtl_override_vendor_setting",0x3ca,0);
        }
      }
      else {
        bw_debug(0,"%s,line:[%d],failed:[%d]","rtl_override_vendor_setting",0x3c6,0);
      }
    }
  }
  return;
}
