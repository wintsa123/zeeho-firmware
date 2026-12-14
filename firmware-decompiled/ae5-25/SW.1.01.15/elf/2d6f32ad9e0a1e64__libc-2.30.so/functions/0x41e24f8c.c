// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41e25938、malloc、getpid、getpeername、geteuid，使用字符串 "/var/run/keyservsock"，并访问全局量 LAB_41e24fc8，根据条件分支处理。
// 名称：FUN_41e24f8c
// 地址：0x41e24f8c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e24f8c(u_long param_1)

{
  int iVar1;
  __pid_t _Var2;
  CLIENT *pCVar3;
  __uid_t _Var4;
  AUTH *pAVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  __uid_t _Var9;
  u_long local_94;
  int local_90 [4];
  sockaddr asStack_80 [7];

  local_94 = param_1;
  iVar1 = FUN_41e25938();
  local_90[1] = 0x6e;
  piVar7 = *(int **)(iVar1 + 0xa4);
  if (piVar7 == (int *)0x0) {
    piVar7 = malloc(0xc);
    if (piVar7 == (int *)0x0) {
      return 0;
    }
    *(int **)(iVar1 + 0xa4) = piVar7;
    *piVar7 = 0;
  }
  else if (*piVar7 != 0) {
    iVar1 = piVar7[1];
    _Var2 = getpid();
    if (iVar1 == _Var2) {
      iVar1 = *piVar7;
      if (iVar1 == 0) goto LAB_41e24fc8;
      (**(code **)(*(int *)(iVar1 + 4) + 0x14))(iVar1,6,local_90);
      iVar1 = getpeername(local_90[0],asStack_80,(socklen_t *)(local_90 + 1));
      piVar6 = (int *)*piVar7;
      if (iVar1 != -1) {
        if (piVar6 != (int *)0x0) {
          _Var9 = piVar7[2];
          _Var4 = geteuid();
          if (_Var9 == _Var4) {
            piVar6 = (int *)*piVar7;
          }
          else {
            _Var4 = geteuid();
            piVar7[2] = _Var4;
            (**(code **)(*(int *)(*(int *)*piVar7 + 0x20) + 0x10))();
            puVar8 = (undefined4 *)*piVar7;
            pAVar5 = authunix_create("",piVar7[2],0,0,(__gid_t *)0x0);
            piVar6 = (int *)*piVar7;
            *puVar8 = pAVar5;
            if (*piVar6 == 0) {
              (**(code **)(piVar6[1] + 0x10))();
              *piVar7 = 0;
              return 0;
            }
          }
          (**(code **)(piVar6[1] + 0x14))(piVar6,0xd,&local_94);
          return *piVar7;
        }
        goto LAB_41e24fc8;
      }
    }
    else {
      piVar6 = (int *)*piVar7;
    }
    (**(code **)(*(int *)(*piVar6 + 0x20) + 0x10))();
    (**(code **)(*(int *)(*piVar7 + 4) + 0x10))();
    *piVar7 = 0;
  }
LAB_41e24fc8:
  pCVar3 = clnt_create("/var/run/keyservsock",0x186bd,local_94,"unix");
  *piVar7 = (int)pCVar3;
  if (pCVar3 == (CLIENT *)0x0) {
    return 0;
  }
  _Var4 = geteuid();
  piVar7[2] = _Var4;
  _Var2 = getpid();
  puVar8 = (undefined4 *)*piVar7;
  piVar7[1] = _Var2;
  pAVar5 = authunix_create("",piVar7[2],0,0,(__gid_t *)0x0);
  piVar6 = (int *)*piVar7;
  *puVar8 = pAVar5;
  if (*piVar6 == 0) {
    (**(code **)(piVar6[1] + 0x10))(piVar6);
    *piVar7 = 0;
    return 0;
  }
  local_90[3] = 0;
  local_90[2] = 6;
  (**(code **)(piVar6[1] + 0x14))(piVar6,4,local_90 + 2);
  iVar1 = (**(code **)(*(int *)(*piVar7 + 4) + 0x14))(*piVar7,6,local_90);
  if (iVar1 != 0) {
    fcntl(local_90[0],2,1);
  }
  return *piVar7;
}
