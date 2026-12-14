// 功能：内部函数：作为内部辅助例程执行数据处理；调用 poll、__errno_location、FUN_0003fe04，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003fe60
// 地址：0x3fe60
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003fe60(pollfd *param_1,nfds_t param_2,uint param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  nfds_t nVar6;
  pollfd *ppVar7;

  uVar5 = param_3;
  if ((param_1 != (pollfd *)0x0) && (param_2 != 0)) {
    nVar6 = 0;
    do {
      ppVar7 = param_1 + nVar6;
      nVar6 = nVar6 + 1;
      if (ppVar7->fd != -1) {
        if (param_4 < (int)(uint)(param_3 < 0x80000000)) {
          if (param_4 < (int)(uint)(param_3 == 0)) {
            if (param_3 == 0 && param_4 == 0) {
              param_3 = 0;
            }
            else {
              param_3 = 0xffffffff;
            }
          }
        }
        else {
          param_3 = 0x7fffffff;
        }
        iVar3 = poll(param_1,param_2,param_3);
        if (iVar3 < 1) {
          if (iVar3 == -1) {
            piVar4 = __errno_location();
            iVar3 = 0;
            if (*piVar4 != 4) {
              iVar3 = -1;
            }
            return iVar3;
          }
        }
        else {
          ppVar7 = param_1 + param_2;
          do {
            if (param_1->fd != -1) {
              uVar1 = param_1->revents;
              uVar2 = uVar1;
              if ((int)(short)uVar1 << 0x1b < 0) {
                uVar2 = uVar1 | 1;
                param_1->revents = uVar2;
              }
              if ((uVar1 & 8) != 0) {
                param_1->revents = uVar2 | 5;
              }
            }
            param_1 = param_1 + 1;
          } while (param_1 != ppVar7);
        }
        return iVar3;
      }
      uVar5 = 0xffffffff;
    } while (param_2 != nVar6);
  }
  iVar3 = FUN_0003fe04(param_3,param_4,uVar5,param_4);
  return iVar3;
}
