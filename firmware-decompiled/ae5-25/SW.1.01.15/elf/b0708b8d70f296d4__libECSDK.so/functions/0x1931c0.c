// 功能：实现 listen：初始化、分配或创建对象并建立所需关联；调用 CarbitECSDK::SockUtil::listen、socket、__errno_location、strerror、ecLog，使用字符串 "ERROR"，根据条件分支处理，返回处理结果。
// 名称：listen
// 地址：0x1931c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::listen(unsigned short, char const*, int) */

int CarbitECSDK::SockUtil::listen(ushort param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int local_2c;
  sockaddr local_28;

  local_2c = -1;
  iVar1 = socket(2,1,6);
  local_2c = iVar1;
  if (iVar1 == -1) {
    piVar4 = __errno_location();
    pcVar3 = strerror(*piVar4);
    ecLog(1,4,"ERROR","[SockUtil]Create socket failed: %s",pcVar3);
  }
  else {
    setReuseable(iVar1,true,false);
    setNoBlocked(local_2c,true);
    setCloExec(local_2c,true);
    iVar1 = local_2c;
    local_28.sa_data[2] = '\0';
    local_28.sa_data[3] = '\0';
    local_28.sa_data[4] = '\0';
    local_28.sa_data[5] = '\0';
    local_28.sa_data[6] = '\0';
    local_28.sa_data[7] = '\0';
    local_28.sa_data[8] = '\0';
    local_28.sa_data[9] = '\0';
    local_28.sa_data._0_2_ = param_1 << 8 | param_1 >> 8;
    local_28.sa_data[10] = '\0';
    local_28.sa_data[0xb] = '\0';
    local_28.sa_data[0xc] = '\0';
    local_28.sa_data[0xd] = '\0';
    local_28.sa_family = 2;
    iVar2 = inet_pton(2,param_2,local_28.sa_data + 2);
    if (iVar2 != 1) {
      iVar2 = strcmp(param_2,"::");
      if (iVar2 != 0) {
        ecLog(1,4,"ERROR","[SockUtil]inet_pton to ipv4 address failed: %s",param_2);
      }
      local_28.sa_data[2] = '\0';
      local_28.sa_data[3] = '\0';
      local_28.sa_data[4] = '\0';
      local_28.sa_data[5] = '\0';
    }
    iVar1 = bind(iVar1,&local_28,0x10);
    if (iVar1 == -1) {
      piVar4 = __errno_location();
      ecLog(1,4,"ERROR","[SockUtil]Bind socket failed: %d",*piVar4);
      close(&local_2c);
      iVar1 = -1;
    }
    else {
      iVar1 = ::listen(local_2c,param_3);
      if (iVar1 == -1) {
        piVar4 = __errno_location();
        ecLog(1,4,"ERROR","[SockUtil]Listen socket failed: %d",*piVar4);
        close(&local_2c);
        iVar1 = -1;
      }
      else {
        ecLog(1,1,"DEBUG","[SockUtil]Listen port[%d] ip[%s] sock[%d]",param_1,param_2,local_2c);
        iVar1 = local_2c;
      }
    }
  }
  return iVar1;
}
