// 功能：功能未能确认；可见对 __errno_location、ioctl 的调用。
// 名称：safein
// 地址：0x240d4
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

int safein(int param_1,void *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  int iVar4;
  int iVar5;
  uint local_2c [2];

  piVar1 = __errno_location();
  iVar5 = 0;
  if ((int)param_3 < 0) {
    param_3 = 0x7fffffff;
  }
  local_2c[0] = 0;
  iVar4 = *piVar1;
  iVar2 = ioctl(param_1,0x541b,local_2c);
  if ((-1 < iVar2) && (0 < (int)local_2c[0])) {
    if (local_2c[0] <= param_3) {
      param_3 = local_2c[0];
    }
    do {
      sVar3 = recv(param_1,param_2,param_3,0x40);
      if (sVar3 < 0) {
        if (*piVar1 != 4) {
          if (*piVar1 != 0xb) {
            error_exit("Unable to read from socket: %d",socket_fd);
            goto LAB_00024134;
          }
          break;
        }
      }
      else {
LAB_00024134:
        param_2 = (void *)((int)param_2 + sVar3);
        iVar5 = iVar5 + sVar3;
        param_3 = param_3 - sVar3;
      }
    } while (param_3 != 0);
  }
  *piVar1 = iVar4;
  return iVar5;
}
