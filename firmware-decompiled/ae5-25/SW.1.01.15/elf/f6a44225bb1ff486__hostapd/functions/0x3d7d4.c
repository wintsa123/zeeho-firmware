// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d608、FUN_000337a0、FUN_00033fae、FUN_0003d5ec、FUN_0003d52c，使用字符串 "Could not create RADIUS Accounting message"，并访问全局量 LAB_0003d8da，根据条件分支处理。
// 名称：FUN_0003d7d4
// 地址：0x3d7d4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003d7d4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  int local_58;

  if (*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x9c) + 0x14) == 0) {
    return;
  }
  iVar5 = *(int *)(param_2 + 0x7c);
  iVar1 = FUN_0003d608(param_1,param_2,3 - param_3);
  if (iVar1 == 0) {
    FUN_000337a0(3,"Could not create RADIUS Accounting message");
    return;
  }
  FUN_00033fae(&local_88);
  local_88 = local_88 - *(int *)(param_2 + 0x70);
  if (local_84 - *(int *)(param_2 + 0x74) < 0) {
    local_88 = local_88 + -1;
  }
  iVar2 = FUN_0003d5ec(iVar1,0x2e,local_88);
  if (iVar2 == 0) {
    pcVar3 = "Could not add Acct-Session-Time";
  }
  else {
    iVar2 = FUN_0003d52c(param_1,param_2,&local_80);
    if (iVar2 != 0) {
LAB_0003d8da:
      iVar2 = FUN_00032a00();
      if (iVar2 == 0) {
        if ((param_3 != 0) && (iVar5 != 0)) {
LAB_0003d8ec:
          iVar5 = FUN_0003d5ec(iVar1,0x31,iVar5);
          if (iVar5 == 0) {
            pcVar3 = "Could not add Acct-Terminate-Cause";
            goto LAB_0003d82e;
          }
        }
      }
      else if (param_3 != 0) {
        iVar5 = 7;
        goto LAB_0003d8ec;
      }
      iVar5 = FUN_0003c574(*(undefined4 *)(param_1 + 0x530),iVar1,2 - param_3,param_2 + 8);
      if (-1 < iVar5) {
        return;
      }
      goto LAB_0003d834;
    }
    iVar2 = FUN_0003d5ec(iVar1,0x2f,local_80);
    if (iVar2 == 0) {
      pcVar3 = "Could not add Acct-Input-Packets";
    }
    else {
      iVar2 = FUN_0003d5ec(iVar1,0x30,local_7c);
      if (iVar2 == 0) {
        pcVar3 = "Could not add Acct-Output-Packets";
      }
      else {
        if (local_58 == 0) {
          uVar4 = *(undefined4 *)(param_2 + 0x88);
          local_78 = *(undefined4 *)(param_2 + 0x8c);
        }
        else {
          uVar4 = uStack_74;
        }
        iVar2 = FUN_0003d5ec(iVar1,0x2a,local_78);
        if (iVar2 == 0) {
          pcVar3 = "Could not add Acct-Input-Octets";
        }
        else {
          iVar2 = FUN_0003d5ec(iVar1,0x34,uVar4);
          if (iVar2 == 0) {
            pcVar3 = "Could not add Acct-Input-Gigawords";
          }
          else {
            if (local_58 == 0) {
              uVar4 = *(undefined4 *)(param_2 + 0x90);
              local_70 = *(undefined4 *)(param_2 + 0x94);
            }
            else {
              uVar4 = uStack_6c;
            }
            iVar2 = FUN_0003d5ec(iVar1,0x2b,local_70);
            if (iVar2 == 0) {
              pcVar3 = "Could not add Acct-Output-Octets";
            }
            else {
              iVar2 = FUN_0003d5ec(iVar1,0x35,uVar4);
              if (iVar2 != 0) goto LAB_0003d8da;
              pcVar3 = "Could not add Acct-Output-Gigawords";
            }
          }
        }
      }
    }
  }
LAB_0003d82e:
  FUN_000337a0(3,pcVar3);
LAB_0003d834:
  FUN_0003a9f0(iVar1);
  return;
}
