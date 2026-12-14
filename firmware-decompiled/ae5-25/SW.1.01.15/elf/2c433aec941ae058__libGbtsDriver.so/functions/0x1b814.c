// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、FUN_00019698、sprintf、strcpy、strlen，使用字符串 "%s:8080/app/CustomerManage/authCustomer?c_cod…"，并访问全局量 DAT_000a0d31，根据条件分支处理。
// 名称：FUN_0001b814
// 地址：0x1b814
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b814(char *param_1,char *param_2,char *param_3)

{
  FILE *param0;
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  hostent *phVar5;
  int iVar6;
  int *piVar7;
  ssize_t sVar8;
  char acStack_13b8 [12];
  char acStack_13ac [4];
  char acStack_13a8 [4];
  char acStack_13a4 [4];
  char acStack_13a0 [976];
  char local_fd0 [1000];
  char acStack_be8 [1000];
  char acStack_800 [1000];
  char local_418 [1000];
  sockaddr local_30;

  memset(acStack_800,0,1000);
  memset(acStack_13b8,0,1000);
  pcVar1 = (char *)FUN_00019698();
  sprintf(acStack_800,"%s:8080/app/CustomerManage/authCustomer?c_code=%s&c_id=%s&auth_code=%s",
          pcVar1,param_1,param_2,param_3);
  pcVar1 = local_418;
  memset(pcVar1,0,1000);
  memset(acStack_be8,0,1000);
  memset(local_fd0,0,1000);
  strcpy(pcVar1,acStack_800);
  for (; *pcVar1 != '/' && *pcVar1 != '\0'; pcVar1 = pcVar1 + 1) {
  }
  sVar2 = strlen(local_418);
  if ((int)pcVar1 - (int)local_418 == sVar2) {
    local_fd0[0] = '/';
    local_fd0[1] = '\0';
  }
  else {
    strcpy(local_fd0,pcVar1);
  }
  *pcVar1 = '\0';
  strcpy(acStack_be8,local_418);
  pcVar1 = strchr(acStack_be8,0x3a);
  *pcVar1 = '\0';
  iVar3 = socket(2,1,0);
  if (iVar3 == -1) {
    iVar3 = driver_get_log_level();
    if (iVar3 < 1) {
      uVar4 = 0xffffffff;
    }
    else {
      fprintf(stderr,"[GOC-E] create socket failed of client!\n%s","");
      uVar4 = 0xffffffff;
    }
  }
  else {
    phVar5 = gethostbyname(acStack_be8);
    if (phVar5 == (hostent *)0x0) {
      close(iVar3);
      uVar4 = 0xfffffffb;
    }
    else {
      local_30.sa_data[6] = '\0';
      local_30.sa_data[7] = '\0';
      local_30.sa_data[8] = '\0';
      local_30.sa_data[9] = '\0';
      local_30.sa_data[10] = '\0';
      local_30.sa_data[0xb] = '\0';
      local_30.sa_data[0xc] = '\0';
      local_30.sa_data[0xd] = '\0';
      local_30.sa_data._2_4_ = *(undefined4 *)*phVar5->h_addr_list;
      local_30.sa_family = 2;
      local_30.sa_data[0] = '\x1f';
      local_30.sa_data[1] = -0x70;
      memset(acStack_13b8,0,1000);
      sVar2 = strlen(acStack_13b8);
      builtin_strncpy(acStack_13b8 + sVar2,"GET ",5);
      strcat(acStack_13b8,local_fd0);
      sVar2 = strlen(acStack_13b8);
      pcVar1 = acStack_13b8 + sVar2;
      pcVar1[0] = ' ';
      pcVar1[1] = 'H';
      pcVar1[2] = 'T';
      pcVar1[3] = 'T';
      pcVar1 = acStack_13b8 + sVar2 + 4;
      pcVar1[0] = 'P';
      pcVar1[1] = '/';
      pcVar1[2] = '1';
      pcVar1[3] = '.';
      *(undefined **)(acStack_13b8 + sVar2 + 8) = &DAT_000a0d31;
      sVar2 = strlen(acStack_13b8);
      builtin_strncpy(acStack_13b8 + sVar2,"HOST: ",7);
      strcat(acStack_13b8,acStack_be8);
      sVar2 = strlen(acStack_13b8);
      pcVar1 = acStack_13b8 + sVar2;
      pcVar1[0] = '\r';
      pcVar1[1] = '\n';
      acStack_13b8[sVar2 + 2] = '\0';
      sVar2 = strlen(acStack_13b8);
      builtin_strncpy(acStack_13b8 + sVar2,"Cache-Contro",0xc);
      builtin_strncpy(acStack_13ac + sVar2,"l: n",4);
      builtin_strncpy(acStack_13a8 + sVar2,"o-ca",4);
      builtin_strncpy(acStack_13a4 + sVar2,"che\r",4);
      builtin_strncpy(acStack_13a0 + sVar2,"\n\r\n",4);
      iVar6 = connect(iVar3,&local_30,0x10);
      if (iVar6 == -1) {
        iVar6 = driver_get_log_level();
        param0 = stderr;
        if (0 < iVar6) {
          piVar7 = __errno_location();
          pcVar1 = strerror(*piVar7);
          fprintf(param0,"[GOC-E] connect to the server failed!:%s\n%s",pcVar1,"");
        }
        close(iVar3);
        driver_send_register(3);
        uVar4 = 0xfffffffe;
      }
      else {
        sVar2 = strlen(acStack_13b8);
        sVar8 = send(iVar3,acStack_13b8,sVar2,0);
        if (sVar8 == -1) {
          close(iVar3);
          driver_send_register(3);
          uVar4 = 0xfffffffd;
        }
        else {
          memset(&DAT_00131a9c,0,1000);
          sVar8 = recv(iVar3,&DAT_00131a9c,1000,0);
          if (sVar8 == -1) {
            iVar6 = driver_get_log_level();
            if (0 < iVar6) {
              fprintf(stderr,"[GOC-E] recieve failed!\n%s","");
            }
            close(iVar3);
            driver_send_register(3);
            uVar4 = 0xfffffffc;
          }
          else {
            FUN_0001b2cc(&DAT_00131a9c,g_license_sever);
            FUN_0001b34c(&DAT_00131a9c,g_databse_id_sever);
            FUN_0001b13c(&DAT_00131a9c,g_machine_id);
            FUN_0001b1bc(&DAT_00131a9c,g_status_resault);
            close(iVar3);
            uVar4 = 1;
          }
        }
      }
    }
  }
  return uVar4;
}
