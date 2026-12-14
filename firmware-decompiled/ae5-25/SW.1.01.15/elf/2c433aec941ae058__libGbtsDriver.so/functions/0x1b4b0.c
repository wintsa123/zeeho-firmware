// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、FUN_00019698、sprintf、strcpy、strlen，使用字符串 "%s:8080/app/CustomerManage/authCustomerAddid?…"，并访问全局量 DAT_000a0d31，根据条件分支处理。
// 名称：FUN_0001b4b0
// 地址：0x1b4b0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_0001b4b0(char *param_1,char *param_2,int param_3)

{
  FILE *param0;
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  hostent *phVar4;
  int iVar5;
  int *piVar6;
  ssize_t sVar7;
  uint auStack_17ac [2];
  undefined2 uStack_17a4;
  undefined1 auStack_17a0 [1000];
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
  sprintf(acStack_800,
          "%s:8080/app/CustomerManage/authCustomerAddid?add_database=%d&c_code=%s&c_id=%s",pcVar1,
          param_3,param_1,param_2);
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
      iVar3 = -1;
    }
    else {
      fprintf(stderr,"[GOC-E] create socket failed of client!\n%s","");
      iVar3 = -1;
    }
  }
  else {
    phVar4 = gethostbyname(acStack_be8);
    if (phVar4 == (hostent *)0x0) {
      close(iVar3);
      iVar3 = -5;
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
      local_30.sa_data._2_4_ = *(undefined4 *)*phVar4->h_addr_list;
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
      iVar5 = connect(iVar3,&local_30,0x10);
      if (iVar5 == -1) {
        iVar5 = driver_get_log_level();
        param0 = stderr;
        if (0 < iVar5) {
          piVar6 = __errno_location();
          pcVar1 = strerror(*piVar6);
          fprintf(param0,"[GOC-E] connect to the server failed!:%s\n%s",pcVar1,"");
        }
        close(iVar3);
        driver_send_register(3);
        iVar3 = -2;
      }
      else {
        sVar2 = strlen(acStack_13b8);
        sVar7 = send(iVar3,acStack_13b8,sVar2,0);
        if (sVar7 == -1) {
          close(iVar3);
          iVar3 = -3;
        }
        else {
          memset(&DAT_001316b4,0,1000);
          sVar7 = recv(iVar3,&DAT_001316b4,1000,0);
          if (sVar7 == -1) {
            iVar5 = driver_get_log_level();
            if (0 < iVar5) {
              fprintf(stderr,"[GOC-E] recieve failed!\n%s","");
            }
            close(iVar3);
            iVar3 = -4;
          }
          else {
            memset(auStack_17a0,0,1000);
            auStack_17ac[0] = 0;
            auStack_17ac[1] = 0;
            uStack_17a4 = 0;
            FUN_0001b13c(&DAT_001316b4,auStack_17a0);
            FUN_0001b1bc(&DAT_001316b4,auStack_17ac);
            close(iVar3);
            g_forbidden_resault = FUN_0001b248(&DAT_001316b4);
            if ((auStack_17ac[0] & 0xff) == 0) {
              iVar3 = -5;
            }
            else {
              iVar3 = (auStack_17ac[0] & 0xff) - 0x30;
            }
          }
        }
      }
    }
  }
  return iVar3;
}
