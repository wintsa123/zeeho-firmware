// 功能：实现 recv：查询、读取或获取所需数据；调用 CarbitECSDK::SockUtil::recv、select、__errno_location、strerror、ecLog，使用字符串 "ERROR"，并访问全局量 LAB_00192e2a，根据条件分支处理。
// 名称：recv
// 地址：0x192d98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::recv(int, void*, unsigned int, int*, int) */

int CarbitECSDK::SockUtil::recv(int param_1,void *param_2,uint param_3,int *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int __errnum;
  char *pcVar5;
  ssize_t sVar6;
  timeval *__timeout;
  __suseconds_t *p_Var7;
  uint uVar8;
  int *piVar9;
  size_t local_dc;
  int local_c0;
  int local_b4;
  timeval local_b0;
  fd_set local_a8;

  local_b4 = 0;
  piVar9 = &local_b4;
  if (param_4 != (int *)0x0) {
    piVar9 = param_4;
  }
  if (param_3 == 0) {
    local_c0 = 0;
  }
  else {
    uVar8 = param_1 + 0x1fU & param_1 >> 0x20;
    if ((param_5 >> 0x1e & 1U) == 0) {
      uVar8 = param_1;
    }
    uVar2 = param_1 & 0x1f;
    iVar1 = (int)uVar8 >> 5;
    if (-1 < -param_1) {
      uVar2 = -(-param_1 & 0x1fU);
    }
    local_c0 = 0;
    __timeout = &local_b0;
    if (param_5 < 1) {
      __timeout = (timeval *)0x0;
    }
    uVar8 = 1 << (uVar2 & 0xff);
    local_dc = param_3;
LAB_00192e2a:
    do {
      while( true ) {
        p_Var7 = &local_b0.tv_usec;
        do {
          p_Var7 = p_Var7 + 1;
          *p_Var7 = 0;
        } while (local_a8.fds_bits + 0x1f != p_Var7);
        local_a8.fds_bits[iVar1] = local_a8.fds_bits[iVar1] | uVar8;
        local_b0.tv_sec = param_5 / 1000;
        local_b0.tv_usec = (param_5 % 1000) * 1000;
        iVar3 = ::select(param_1 + 1,&local_a8,(fd_set *)0x0,(fd_set *)0x0,__timeout);
        piVar4 = __errno_location();
        *piVar9 = *piVar4;
        if (0 < iVar3) break;
        if (iVar3 == 0) {
          return 0;
        }
        __errnum = *piVar4;
        if (__errnum != 0xb && __errnum != 4) {
          pcVar5 = strerror(__errnum);
          ecLog(1,4,"ERROR","[Socket]getLoop: recv select error, n=%d, %s",iVar3,pcVar5);
          return local_c0;
        }
      }
      if ((uVar8 & local_a8.fds_bits[iVar1]) != 0) {
        sVar6 = ::recv(param_1,(void *)((int)param_2 + local_c0),local_dc,0);
        iVar3 = *piVar4;
        *piVar9 = iVar3;
        if (sVar6 < 1) {
          if (iVar3 != 4 || sVar6 == 0) {
            return -1;
          }
          goto LAB_00192e2a;
        }
        local_dc = local_dc - sVar6;
        local_c0 = local_c0 + sVar6;
      }
    } while (local_dc != 0);
  }
  return local_c0;
}
