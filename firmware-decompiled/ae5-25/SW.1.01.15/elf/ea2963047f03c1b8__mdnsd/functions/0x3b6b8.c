// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、fopen、getpid、fprintf、fclose，使用字符串 "__rlimit_resource"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0003b6b8
// 地址：0x3b6b8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

undefined4 FUN_0003b6b8(int param_1,int param_2)

{
  FILE *__stream;
  __pid_t _Var1;
  char *pcVar2;
  __mode_t __mask;
  int iVar3;
  int iVar4;
  rlimit local_90;
  rlimit local_88;
  sockaddr local_80 [7];

  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"udsserver_init: %d %d",0x74c2a4,DAT_0007cea8);
  }
  __stream = fopen("/var/run/mdnsd.pid","w");
  if (__stream != (FILE *)0x0) {
    _Var1 = getpid();
    fprintf(__stream,"%d\n",_Var1);
    fclose(__stream);
  }
  if (param_1 != 0) {
    for (iVar4 = 0; iVar4 != param_2; iVar4 = iVar4 + 1) {
      if ((-1 < *(int *)(param_1 + iVar4 * 4)) && (iVar3 = FUN_0003744c(), iVar3 == 0))
      goto LAB_0003b742;
    }
LAB_0003b722:
    iVar4 = getrlimit(RLIMIT_NOFILE,&local_90);
    if (-1 < iVar4) {
      iVar4 = setrlimit(RLIMIT_NOFILE,&local_90);
      if (iVar4 < 0) {
        FUN_00036178("ERROR: Unable to set maximum file descriptor limit");
      }
      iVar4 = getrlimit(RLIMIT_NOFILE,&local_90);
      if (-1 < iVar4) {
        local_88.rlim_max = local_90.rlim_max;
        if (local_90.rlim_max < 0x2800) {
          local_88.rlim_max = 0x2800;
        }
        local_88.rlim_cur = local_90.rlim_cur;
        if (local_90.rlim_cur < 0x2800) {
          local_88.rlim_cur = 0x2800;
        }
        if (((local_90.rlim_max < 0x2800) || (local_90.rlim_cur < 0x2800)) &&
           (iVar4 = setrlimit(RLIMIT_NOFILE,&local_88), iVar4 < 0)) {
          FUN_00036178("ERROR: Unable to set maximum file descriptor limit");
        }
        iVar4 = getrlimit(RLIMIT_NOFILE,&local_90);
        if (-1 < iVar4) {
          FUN_00022184(&DAT_0007ad20,&DAT_0007d1a4,2,0,0xfffffffe,0x39451,0);
          FUN_00036258(&DAT_0007ad20,&DAT_00041dcf,3);
          FUN_00036258(&DAT_0007ad20,&DAT_00041dcf,0);
          FUN_00039364(0,&DAT_00041dcf);
          FUN_0003b4e0(&DAT_0007ad20);
          return 0;
        }
      }
    }
    FUN_00036178("ERROR: Unable to get file descriptor limit");
    return 0;
  }
  DAT_00064164 = socket(1,1,0);
  if (DAT_00064164 < 0) {
    pcVar2 = "ERROR: socket(AF_DNSSD, SOCK_STREAM, 0); failed";
  }
  else {
    FUN_00011e5e(local_80,0x6e);
    __mask = umask(0);
    unlink("/var/run/mdnsd");
    local_80[0].sa_family = 1;
    FUN_00011df8(local_80[0].sa_data,"/var/run/mdnsd",0x6c);
    iVar4 = DAT_00064164;
    iVar3 = bind(DAT_00064164,local_80,0x6e);
    umask(__mask);
    if (-1 < iVar3) {
      iVar4 = FUN_0003744c(iVar4);
      if (iVar4 != 0) goto LAB_0003b722;
      goto LAB_0003b742;
    }
    pcVar2 = "ERROR: bind(listenfd, (struct sockaddr *) &laddr, sizeof(laddr)); failed";
  }
  FUN_00036178(pcVar2);
LAB_0003b742:
  FUN_00036178("ERROR: udsserver_init");
  return 0xffffffff;
}
