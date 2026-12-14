// 功能：实现 Skt_Read：查询、读取或获取所需数据；调用 poll、__errno_location、recv，操作全局量 LAB_00015a64，根据条件分支处理，包含循环遍历。
// 名称：Skt_Read
// 地址：0x159d8
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int Skt_Read(int param_1,int param_2,int param_3,char *param_4)

{
  int iVar1;
  int *piVar2;
  ssize_t sVar3;
  int iVar4;
  pollfd local_30;

  if (param_1 == -1) {
LAB_00015a64:
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    while( true ) {
      do {
        if (param_3 <= iVar4) {
          return iVar4;
        }
        if ((param_4 != (char *)0x0) && (*param_4 == '\0')) {
          return iVar4;
        }
        local_30.events = 0x2031;
        local_30.fd = param_1;
        while (iVar1 = poll(&local_30,1,100), iVar1 == -1) {
          piVar2 = __errno_location();
          if (*piVar2 != 4) {
            return iVar4;
          }
        }
      } while (iVar1 == 0);
      if (iVar1 < 0) break;
      if ((local_30.revents & 0x2030U) != 0) goto LAB_00015a64;
      while (sVar3 = recv(param_1,(void *)(param_2 + iVar4),param_3 - iVar4,0), sVar3 == -1) {
        piVar2 = __errno_location();
        if (*piVar2 != 4) goto LAB_00015a64;
      }
      if (sVar3 < 1) goto LAB_00015a64;
      iVar4 = iVar4 + sVar3;
    }
  }
  return iVar4;
}
