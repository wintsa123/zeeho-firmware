// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strncmp、strtol、FUN_0001ea18、socket、setsockopt，使用字符串 "tcp:"，并访问全局量 DAT_000e32ec，根据条件分支处理。
// 名称：FUN_00013850
// 地址：0x13850
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00013850(char *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_24;
  sockaddr local_20;

  iVar1 = strncmp("tcp:",param_1,4);
  if (iVar1 == 0) {
    uVar2 = strtol(param_1 + 4,(char **)0x0,10);
    if (0 < DAT_000e32ec) {
      iVar1 = FUN_0001ea18();
      return iVar1;
    }
    local_20.sa_data._0_2_ = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
    local_20.sa_data[6] = '\0';
    local_20.sa_data[7] = '\0';
    local_20.sa_data[8] = '\0';
    local_20.sa_data[9] = '\0';
    local_20.sa_data[10] = '\0';
    local_20.sa_data[0xb] = '\0';
    local_20.sa_data[0xc] = '\0';
    local_20.sa_data[0xd] = '\0';
    local_20.sa_family = 2;
    local_20.sa_data[2] = '\x7f';
    local_20.sa_data[3] = '\0';
    local_20.sa_data[4] = '\0';
    local_20.sa_data[5] = '\x01';
    iVar1 = socket(2,1,0);
    if (iVar1 < 0) {
      iVar3 = -1;
    }
    else {
      local_24 = 1;
      setsockopt(iVar1,1,2,&local_24,4);
      iVar3 = bind(iVar1,&local_20,0x10);
      if ((iVar3 < 0) || (iVar4 = listen(iVar1,4), iVar3 = iVar1, iVar4 < 0)) {
        iVar3 = -1;
        close(iVar1);
      }
    }
    return iVar3;
  }
  iVar1 = strncmp(param_1,"local:",6);
  if (iVar1 == 0) {
    param_1 = param_1 + 6;
    uVar5 = 0;
  }
  else {
    iVar1 = strncmp(param_1,"localabstract:",0xe);
    if (iVar1 == 0) {
      param_1 = param_1 + 0xe;
      uVar5 = 0;
    }
    else {
      iVar1 = strncmp(param_1,"localfilesystem:",0x10);
      if (iVar1 != 0) {
        printf("unknown local portname \'%s\'\n",param_1);
        return -1;
      }
      param_1 = param_1 + 0x10;
      uVar5 = 2;
    }
  }
  iVar1 = socket(1,1,0);
  if (iVar1 < 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = FUN_0001eb98(iVar1,param_1,uVar5);
    if ((iVar3 < 0) || (iVar4 = listen(iVar1,4), iVar3 = iVar1, iVar4 < 0)) {
      iVar3 = -1;
      close(iVar1);
    }
  }
  return iVar3;
}
