// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 GetRRDisplayString_rdb、LogMsgWithLevel、SameRDataBody、SameDomainName、mDNS_Deregister_internal，使用字符串 "ClearIdenticalProxyRecords ERROR m->CurrentRe…"，并访问全局量 LAB_0015f776，根据条件分支处理。
// 名称：FUN_0015f71c
// 地址：0x15f71c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0015f71c(int param_1,int param_2,int *param_3)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;

  iVar4 = *(int *)(param_1 + 0x1fcc);
  if (iVar4 != 0) {
    uVar5 = GetRRDisplayString_rdb(iVar4 + 4,*(int *)(iVar4 + 0x24) + 4,param_1 + 0x37);
    LogMsgWithLevel(0,"ClearIdenticalProxyRecords ERROR m->CurrentRecord already set %s",uVar5);
  }
  piVar7 = (int *)(param_1 + 0x7c78);
  *(int **)(param_1 + 0x1fcc) = param_3;
joined_r0x0015f76a:
  piVar3 = param_3;
  if (piVar3 == (int *)0x0) {
    return;
  }
  if ((((((*piVar7 == piVar3[7]) && (*(short *)(param_2 + 2) == *(short *)((int)piVar3 + 0x49))) &&
        (*(short *)(param_2 + 4) == *(short *)((int)piVar3 + 0x4b))) &&
       ((*(short *)(param_2 + 6) == *(short *)((int)piVar3 + 0x4d) &&
        (*(short *)((int)piVar3 + 6) == *(short *)(param_1 + 0x7c62))))) &&
      ((*(short *)(piVar3 + 2) == *(short *)(param_1 + 0x7c64) &&
       ((piVar3[5] == *(int *)(param_1 + 0x7c70) &&
        (*(short *)(piVar3 + 4) == *(short *)(param_1 + 0x7c6c))))))) &&
     (piVar3[6] == *(int *)(param_1 + 0x7c74))) goto code_r0x0015f7e8;
  goto LAB_0015f776;
code_r0x0015f7e8:
  iVar4 = SameRDataBody(piVar3 + 1,*(int *)(param_1 + 0x7c80) + 4,SameDomainName);
  if ((iVar4 != 0) &&
     (iVar4 = SameDomainName(piVar3[8],*(undefined4 *)(param_1 + 0x7c7c)), iVar4 != 0)) {
    if (mDNS_LoggingEnabled != 0) {
      uVar6 = *(undefined4 *)(param_1 + 0x3668);
      cVar1 = *(char *)(piVar3 + 0x12);
      cVar2 = *(char *)(param_2 + 1);
      uVar5 = GetRRDisplayString_rdb(piVar3 + 1,piVar3[9] + 4,param_1 + 0x37);
      LogMsgWithLevel(2,"ClearIdenticalProxyRecords: Removing %3d H-MAC %.6a I-MAC %.6a %d %d %s",
                      uVar6,(int)piVar3 + 0x49,(int)piVar3 + 0x4f,(int)cVar1,(int)cVar2,uVar5);
    }
    *(undefined4 *)((int)piVar3 + 0x49) = 0;
    *(undefined2 *)((int)piVar3 + 0x4d) = 0;
    *(undefined1 *)((int)piVar3 + 0x7f) = 0;
    mDNS_Deregister_internal(param_1,piVar3,0);
    if ((*(int *)(param_1 + 0x2894) != 0) && (*(int *)(param_1 + 0x2894) != *piVar7)) {
      mDNSPlatformUpdateProxyList(param_1);
    }
    *(int *)(param_1 + 0x2894) = *piVar7;
  }
  param_3 = *(int **)(param_1 + 0x1fcc);
  if (*(int **)(param_1 + 0x1fcc) == piVar3) {
LAB_0015f776:
    param_3 = (int *)*piVar3;
    *(int **)(param_1 + 0x1fcc) = param_3;
  }
  goto joined_r0x0015f76a;
}
