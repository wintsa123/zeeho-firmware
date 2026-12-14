// 功能：内部函数：作为内部辅助例程执行数据处理；调用 poll、__errno_location、accept，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0001e7c4
// 地址：0x1e7c4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001e7c4(int *param_1,sockaddr *param_2,socklen_t *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  pollfd local_28;
  int local_20;
  undefined4 local_1c;

  local_28.fd = *param_1;
  local_20 = param_1[1];
  local_28.events = 1;
  local_28.revents = 0;
  local_1c = 1;
  do {
    iVar1 = poll(&local_28,2,param_4);
    if (-1 < iVar1) {
      if (iVar1 == 0) {
        piVar2 = __errno_location();
        iVar1 = -1;
        *piVar2 = 0x6e;
      }
      else if (local_1c._2_2_ == 0) {
        if (local_28.revents != 0) {
          if ((int)local_28.revents << 0x1f < 0) {
            do {
              iVar1 = accept(*param_1,param_2,param_3);
              if (-1 < iVar1) {
                return iVar1;
              }
              piVar2 = __errno_location();
            } while (*piVar2 == 4);
          }
          else {
            piVar2 = __errno_location();
            iVar1 = -1;
            *piVar2 = 0x67;
          }
        }
      }
      else {
        piVar2 = __errno_location();
        iVar1 = -1;
        *piVar2 = 0x7d;
      }
      return iVar1;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return -1;
}
