// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1ea8、poll、__errno_location、FUN_001a1ef0、FUN_0019ae74，操作全局量 DAT_003710e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0019b09c
// 地址：0x19b09c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0019b09c(pollfd *param_1,nfds_t param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  pollfd *ppVar3;
  uint uVar4;
  ushort uVar5;
  nfds_t nVar6;
  int iVar7;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  nVar6 = 0;
  local_30 = 0;
  uStack_2c = 0;
  if ((param_1 != (pollfd *)0x0) && (param_2 != 0)) {
    iVar7 = param_1->fd;
    while( true ) {
      if (iVar7 != -1) {
        if (param_3 < 1) {
          iVar7 = 0;
        }
        else {
          FUN_001a1ea8(&local_30);
          iVar7 = param_3;
        }
        while( true ) {
          if (param_3 < 0) {
            iVar7 = -1;
          }
          else if (param_3 == 0) {
            iVar7 = param_3;
          }
          iVar2 = poll(param_1,param_2,iVar7);
          if (iVar2 != -1) break;
          piVar1 = __errno_location();
          if ((*piVar1 != 0) && (*piVar1 != 4 || DAT_003710e0 != 0)) {
            return -1;
          }
          if (0 < param_3) {
            FUN_001a1ea8(&local_28);
            iVar2 = FUN_001a1ef0(local_28,uStack_24,local_30,uStack_2c);
            iVar7 = param_3 - iVar2;
            if (param_3 - iVar2 < 1) {
              return 0;
            }
          }
        }
        if (iVar2 < 0) {
          return -1;
        }
        if (iVar2 == 0) {
          return 0;
        }
        ppVar3 = param_1 + param_2;
        do {
          if (param_1->fd != -1) {
            uVar5 = param_1->revents;
            uVar4 = (uint)uVar5;
            if ((int)(uVar4 << 0x1b) < 0) {
              uVar5 = uVar5 | 1;
              uVar4 = (uint)uVar5;
              param_1->revents = uVar5;
            }
            if ((int)(uVar4 << 0x1c) < 0) {
              param_1->revents = uVar5 | 5;
            }
          }
          param_1 = param_1 + 1;
        } while (ppVar3 != param_1);
        return iVar2;
      }
      nVar6 = nVar6 + 1;
      if (param_2 == nVar6) break;
      iVar7 = param_1[nVar6].fd;
    }
  }
  iVar7 = FUN_0019ae74(param_3);
  return iVar7;
}
