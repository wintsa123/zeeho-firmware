// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、FUN_00033574、FUN_00031e32、FUN_0003da40，使用字符串 "SameNameRecordAnswersQuestion: ERROR!! called…"，并访问全局量 LAB_00033656，根据条件分支处理。
// 名称：FUN_00033604
// 地址：0x33604
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_00033604(uint *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  undefined1 local_11;
  undefined4 uStack_10;

  uVar3 = param_1[6];
  uStack_10 = param_3;
  if (((uVar3 == 0xfffffffe) || (uVar3 == 0xfffffffc)) || (uVar3 == 0xfffffffa)) {
    FUN_0003cd9c(0,
                 "SameNameRecordAnswersQuestion: ERROR!! called with LocalOnly ResourceRecord %p, Question %p"
                 ,uVar3,*(undefined4 *)(param_2 + 0x150));
    return false;
  }
  if ((*(char *)(param_2 + 0x278) != '\0') && (*(char *)(param_2 + 0xbc) != '\0')) {
    return false;
  }
  if (*(char *)(param_2 + 0x14a) != '\0') {
    return false;
  }
  if (uVar3 == 0) {
    sVar2 = 0;
    if (param_1[9] != 0) {
      sVar2 = *(short *)(param_1[9] + 0x136);
    }
    sVar4 = 0;
    if (*(int *)(param_2 + 0xdc) != 0) {
      sVar4 = *(short *)(*(int *)(param_2 + 0xdc) + 0x136);
    }
    if (sVar2 != sVar4) {
      return false;
    }
    iVar1 = FUN_00033574(param_1,param_2,&local_11,sVar4,param_1);
    if (iVar1 == 0) {
      return false;
    }
    if (param_1[6] == 0) goto LAB_00033656;
  }
  else {
    uVar5 = *(uint *)(param_2 + 0x150);
    if (((uVar5 != 0) && (uVar5 != 0xfffffffe)) && (uVar3 != uVar5)) {
      return false;
    }
  }
  if (*(short *)(param_2 + 0x16e) != 0) {
    return false;
  }
LAB_00033656:
  if ((((char *)(*param_1 & 0xffff00ff) == "eDomain: Got remove event for domain %##s not in list")
      && (*(short *)((int)param_1 + 2) != *(short *)(param_2 + 0x270))) ||
     (((*(short *)((int)param_1 + 2) != 5 &&
       (((*(short *)((int)param_1 + 2) != *(short *)(param_2 + 0x270) &&
         (*(short *)(param_2 + 0x270) != 0xff)) && (iVar1 = FUN_00031e32(param_1), iVar1 == 0)))) ||
      (((short)param_1[1] != *(short *)(param_2 + 0x272) && (*(short *)(param_2 + 0x272) != 0xff))))
     )) {
    return false;
  }
  iVar1 = FUN_0003da40(param_1,param_2);
  return iVar1 != 0;
}
