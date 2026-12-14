// 功能：实现 dfb_config_read：查询、读取或获取所需数据；调用 FUN_0007212c、fopen、strrchr、malloc、fclose，使用字符串 "dfb_config_read"，并访问全局量 LAB_000724d6，根据条件分支处理。
// 名称：dfb_config_read
// 地址：0x723a8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_config_read(char *param_1)

{
  FILE *__stream;
  char *pcVar1;
  char *__buf;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char *local_1d0 [2];
  char *local_1c8;
  undefined **local_1c4;
  char *local_1c0;
  char *local_1bc;
  char local_1b8 [404];

  local_1c4 = &__DT_PLTGOT;
  FUN_0007212c();
  *(int *)(dfb_config + 0x5f4) = dfb_config + 0xf4;
  __stream = fopen(param_1,"r");
  if (__stream == (FILE *)0x0) {
    return 0x192fa3b7;
  }
  pcVar1 = strrchr(param_1,0x2f);
  __buf = (char *)0x0;
  if (pcVar1 != (char *)0x0) {
    __buf = malloc(0x1000);
    if (__buf == (char *)0x0) {
      fclose(__stream);
      direct_messages_warn("dfb_config_read","conf.c",0x94a,"out of memory");
      return 0x192fa3b2;
    }
    pcVar2 = getcwd(__buf,0x1000);
    if (pcVar2 == (char *)0x0) {
      piVar6 = __errno_location();
      iVar5 = errno2result(*piVar6);
      free(__buf);
      fclose(__stream);
      return iVar5;
    }
    sVar3 = strlen(param_1);
    iVar5 = -(sVar3 + 7 & 0xfffffff8);
    pcVar2 = (char *)((int)local_1d0 + iVar5 + 8);
    memcpy(pcVar2,param_1,sVar3 + 1);
    pcVar2[(int)pcVar1 - (int)param_1] = '\0';
    iVar4 = chdir(pcVar2);
    if ((iVar4 != 0) && (-1 < **(int **)local_1c4[0x534] << 0x1d)) {
      *(char **)((int)local_1d0 + iVar5) = pcVar2;
      direct_messages_warn
                ("dfb_config_read","conf.c",0x959,"config: failed to change directory to %s.\n");
    }
  }
  local_1c8 =
  "DirectFB/Config: *********** In config file `%s\': Invalid option `%s\'! ***********\n";
  while (pcVar1 = fgets(local_1b8,400,__stream), pcVar1 != (char *)0x0) {
    local_1c0 = local_1b8;
    pcVar1 = strchr(local_1b8,0x23);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
    }
    local_1bc = strchr(local_1b8,0x3d);
    if (local_1bc == (char *)0x0) {
      local_1bc = (char *)0x0;
    }
    else {
      *local_1bc = '\0';
      local_1bc = local_1bc + 1;
      direct_trim(&local_1bc);
    }
    direct_trim(&local_1c0);
    if ((*local_1c0 != '#' && *local_1c0 != '\0') &&
       (iVar5 = dfb_config_set(local_1c0,local_1bc), iVar5 != 0)) {
      if (iVar5 != 0x192fa3ad) goto LAB_000724d6;
      if (-1 < **(int **)local_1c4[0x534] << 0x1c) {
        direct_messages_error(local_1c8,param_1,local_1c0);
      }
    }
  }
  iVar5 = 0;
LAB_000724d6:
  fclose(__stream);
  if (__buf != (char *)0x0) {
    iVar4 = chdir(__buf);
    if ((iVar4 != 0) && (-1 < **(int **)local_1c4[0x534] << 0x1d)) {
      local_1d0[0] = __buf;
      direct_messages_warn
                ("dfb_config_read","conf.c",0x986,"config: failed to change directory to %s.\n");
    }
    free(__buf);
  }
  return iVar5;
}
