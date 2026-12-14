// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034170、FUN_0003cd9c、FUN_00030f98、FUN_0001af44，使用字符串 "ClearKeepaliveProxyRecords ERROR m->CurrentRe…"，并访问全局量 LAB_0001afc6，根据条件分支处理。
// 名称：FUN_0001af8c
// 地址：0x1af8c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001af8c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;

  iVar3 = *(int *)(param_1 + 0x2170);
  if (iVar3 != 0) {
    uVar4 = FUN_00034170(iVar3 + 4,*(int *)(iVar3 + 0x24) + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"ClearKeepaliveProxyRecords ERROR m->CurrentRecord already set %s",uVar4);
  }
  *(undefined4 *)(param_1 + 0x2170) = param_3;
  piVar7 = (int *)(param_1 + 0x2170);
LAB_0001afc6:
  piVar6 = (int *)*piVar7;
  if (piVar6 == (int *)0x0) {
    return;
  }
  if ((((piVar6[7] == param_4) && (*(short *)(param_2 + 2) == *(short *)((int)piVar6 + 0x4e))) &&
      (*(short *)(param_2 + 4) == (short)piVar6[0x14])) &&
     ((*(short *)(param_2 + 6) == *(short *)((int)piVar6 + 0x52) &&
      (*(short *)(param_1 + 0x7fe2) == 10)))) goto code_r0x0001affe;
  goto LAB_0001b064;
code_r0x0001affe:
  uVar5 = (uint)**(byte **)(param_1 + 0x7ffc);
  if (uVar5 != 0) {
    uVar5 = uVar5 + 1;
  }
  iVar3 = FUN_00030f98(*(byte **)(param_1 + 0x7ffc) + uVar5,"\n_keepalive");
  if (iVar3 != 0) {
    if (DAT_0007ad18 != 0) {
      uVar8 = *(undefined4 *)(param_1 + 0x391c);
      cVar1 = *(char *)(param_2 + 1);
      cVar2 = *(char *)((int)piVar6 + 0x4d);
      uVar4 = FUN_00034170(piVar6 + 1,piVar6[9] + 4,param_1 + 0x2f);
      FUN_0003cd9c(2,"ClearKeepaliveProxyRecords: Removing %3d H-MAC %.6a I-MAC %.6a %d %d %s",uVar8
                   ,(int)piVar6 + 0x4e,piVar6 + 0x15,(int)cVar2,(int)cVar1,uVar4);
    }
    FUN_0001af44(param_1,piVar6);
  }
  if ((int *)*piVar7 == piVar6) {
LAB_0001b064:
    *piVar7 = *piVar6;
  }
  goto LAB_0001afc6;
}
