// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0001aaac、FUN_0001aad4、FUN_0001ab9c、FUN_00020c10、FUN_0001a2c2，使用字符串 "pretreatment fail, request is NULL"，并访问全局量 LAB_0001b72c，根据条件分支处理。
// 名称：FUN_0001b5cc
// 地址：0x1b5cc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001b5cc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  int local_5c;
  undefined1 auStack_58 [4];
  int local_54 [5];
  undefined1 auStack_40 [12];
  int local_34;
  int local_30;
  int aiStack_2c [2];
  int local_24;

  local_30 = *(int *)(param_2 + 0x14);
  piVar5 = aiStack_2c;
  FUN_0001aaac(piVar5,param_2 + 0x18);
  FUN_0001aad4(&local_5c,&local_30);
  FUN_0001ab9c(piVar5);
  if (local_5c == 0) {
    FUN_00020c10(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0xbc) + 4),
                 "pretreatment fail, request is NULL");
    goto LAB_0001b72c;
  }
  FUN_0001a2c2(local_54 + 2,local_5c + 0xc);
  iVar1 = FUN_0001a820(*(undefined4 *)(param_1 + 4),&local_5c);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar2 + 0xbc);
    pcVar3 = "pretreatment fail,requester invalid";
LAB_0001b62a:
    FUN_00020bbc(*(undefined4 *)(iVar1 + 4),pcVar3);
  }
  else {
    if (local_54[2] != 2) {
      if (local_54[2] == 1) {
        uVar4 = *(uint *)(local_5c + 4);
        if (1 < uVar4) {
          if (uVar4 == 2) {
            if (*(int *)(iVar2 + 0x84) != 0) {
              FUN_00020bbc(*(undefined4 *)(*(int *)(iVar2 + 0xbc) + 4),
                           "pretreatment fail, impossible!!!!!!,too much DoUntakeWorkItem");
              FUN_000224f4(*(int *)(*(int *)(param_1 + 4) + 0x84) + 0x1c);
            }
            iVar1 = *(int *)(param_1 + 4) + 0x84;
          }
          else {
            if (uVar4 != 3) {
              iVar1 = *(int *)(iVar2 + 0xbc);
              pcVar3 = "pretreatment fail, impossible!!!!!!,invaild request type";
              goto LAB_0001b62a;
            }
            if (*(int *)(iVar2 + 0x8c) != 0) {
              FUN_00020bbc(*(undefined4 *)(*(int *)(iVar2 + 0xbc) + 4),
                           "pretreatment fail, impossible!!!!!!,too much DoUnborrowWorkItem");
              FUN_000224f4(*(int *)(*(int *)(param_1 + 4) + 0x8c) + 0x1c);
            }
            iVar1 = *(int *)(param_1 + 4) + 0x8c;
          }
          FUN_0001b3e8(iVar1,&local_5c);
          goto LAB_0001b72c;
        }
        piVar5 = local_54 + 1;
        local_54[0] = 0;
        local_54[1] = 0;
        FUN_0001a704(auStack_40,*(undefined4 *)(iVar2 + 0xbc),local_5c + 0xc);
        iVar1 = *(int *)(param_1 + 4);
        if (*(int *)(iVar1 + 0x7c) == 0) {
          iVar1 = iVar1 + 0xac;
        }
        else {
          iVar1 = iVar1 + 0x7c;
        }
        FUN_0001b3e8(local_54,iVar1);
        FUN_0001a704(&local_30,*(undefined4 *)(*(int *)(param_1 + 4) + 0xbc),local_54[0] + 0xc);
        if (local_34 < local_24) {
          FUN_00020bbc(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0xbc) + 4),
                       "pretreatment,requester priority not enough");
          FUN_000224f4(local_5c + 0x1c);
        }
        else {
          iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x7c);
          if (iVar1 != 0) {
            FUN_000224f4(iVar1 + 0x1c);
          }
          FUN_0001b3e8(*(int *)(param_1 + 4) + 0x7c,&local_5c);
        }
        goto LAB_0001b726;
      }
      iVar1 = *(int *)(iVar2 + 0xbc);
      pcVar3 = "pretreatment fail, impossible!!!!!!,invaild role type";
      goto LAB_0001b62a;
    }
    if (*(int *)(iVar2 + 0xb4) == 0) {
      FUN_000228a8(&local_30);
      iVar1 = *(int *)(param_1 + 4);
      if ((((*(int *)(iVar1 + 0x5c) == local_30) || (*(int *)(iVar1 + 0x6c) == local_30)) ||
          (*(int *)(iVar1 + 0x74) == local_30)) || (local_30 == *(int *)(iVar1 + 100))) {
        FUN_0001b504(iVar1 + 0xa0,&local_5c);
      }
      else {
        FUN_0001b3e8(iVar1 + 0xb4,&local_5c);
        FUN_00022ba0(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + 0x4c);
      }
LAB_0001b726:
      FUN_0001ab9c(piVar5);
      goto LAB_0001b72c;
    }
    FUN_00020c10(*(undefined4 *)(*(int *)(iVar2 + 0xbc) + 4),
                 "pretreatment fail, impossible!!!!!!,too much interrupt source");
  }
  FUN_000224f4(local_5c + 0x1c);
LAB_0001b72c:
  FUN_0001ab9c(auStack_58);
  return;
}
