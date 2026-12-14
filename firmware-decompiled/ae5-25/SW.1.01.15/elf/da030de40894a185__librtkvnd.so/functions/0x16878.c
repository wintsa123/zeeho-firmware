// 功能：实现 Skt_Read：查询、读取或获取所需数据；调用 poll、__errno_location、strerror、bw_debug、s，使用字符串 "%s(): poll() failed: return %d errno %d (%s)"，并访问全局量 LAB_0001695a，根据条件分支处理。
// 名称：Skt_Read
// 地址：0x16878
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

int Skt_Read(int param_1,int param_2,int param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  int __errnum;
  int iVar6;
  pollfd local_30;

  if (param_1 == -1) {
    return 0;
  }
  iVar6 = 0;
  do {
    if (param_3 <= iVar6) {
      return iVar6;
    }
    while( true ) {
      if ((param_4 != (char *)0x0) && (*param_4 == '\0')) {
        return iVar6;
      }
      local_30.events = 0x2031;
      local_30.fd = param_1;
      while (iVar2 = poll(&local_30,1,100), iVar2 == -1) {
        piVar4 = __errno_location();
        __errnum = *piVar4;
        if (__errnum != 4) goto LAB_0001695a;
      }
      if (iVar2 == 0) break;
      if (iVar2 < 0) {
        piVar4 = __errno_location();
        __errnum = *piVar4;
LAB_0001695a:
        uVar1 = stdout;
        pcVar5 = strerror(__errnum);
        bw_debug(uVar1,"%s(): poll() failed: return %d errno %d (%s)","Skt_Read",iVar2,__errnum,
                 pcVar5);
        return iVar6;
      }
      if ((local_30.revents & 0x2030U) != 0) {
        return 0;
      }
      while (sVar3 = recv(param_1,(void *)(param_2 + iVar6),param_3 - iVar6,0), sVar3 == -1) {
        piVar4 = __errno_location();
        iVar2 = *piVar4;
        if (iVar2 != 4) goto LAB_0001691c;
      }
      if (sVar3 == 0) {
        bw_debug(stdout,"Skt_Read : channel detached remotely");
        return 0;
      }
      if (sVar3 < 0) {
        piVar4 = __errno_location();
        iVar2 = *piVar4;
LAB_0001691c:
        uVar1 = stdout;
        pcVar5 = strerror(iVar2);
        bw_debug(uVar1,"Skt_Read : read failed (%s)",pcVar5);
        return 0;
      }
      iVar6 = iVar6 + sVar3;
      if (param_3 <= iVar6) {
        return iVar6;
      }
    }
  } while( true );
}
