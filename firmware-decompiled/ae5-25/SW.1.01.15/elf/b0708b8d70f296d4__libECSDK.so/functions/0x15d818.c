// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 GetRRDisplayString_rdb、LogMsgWithLevel、mDNSPlatformUpdateProxyList、mDNS_Deregister_internal，使用字符串 "CheckProxyRecords: Removing %d H-MAC %.6a I-M…"，并访问全局量 LAB_0015d8b8，根据条件分支处理。
// 名称：FUN_0015d818
// 地址：0x15d818
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0015d818(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  *(int **)(param_1 + 0x1fcc) = param_2;
  do {
    piVar2 = param_2;
    if (piVar2 == (int *)0x0) {
      return;
    }
    if ((*(char *)(piVar2 + 1) == '\x01') || (*(int *)((int)piVar2 + 0x49) == 0)) goto LAB_0015d8b8;
    if ((*(int *)(param_1 + 0x2898) != 0) &&
       (iVar4 = piVar2[0x1d], *(int *)(param_1 + 0xdc) - iVar4 < 0)) {
      if (0 < *(int *)(param_1 + 0x104) - iVar4) {
        *(int *)(param_1 + 0x104) = iVar4;
      }
      goto LAB_0015d8b8;
    }
    if (mDNS_LoggingEnabled != 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x3668);
      cVar1 = *(char *)(piVar2 + 0x12);
      uVar3 = GetRRDisplayString_rdb(piVar2 + 1,piVar2[9] + 4,param_1 + 0x37);
      LogMsgWithLevel(2,"CheckProxyRecords: Removing %d H-MAC %.6a I-MAC %.6a %d %s",uVar5,
                      (int)piVar2 + 0x49,(int)piVar2 + 0x4f,(int)cVar1,uVar3);
    }
    iVar4 = piVar2[7];
    if ((*(int *)(param_1 + 0x2894) != 0) && (*(int *)(param_1 + 0x2894) != iVar4)) {
      mDNSPlatformUpdateProxyList(param_1);
      iVar4 = piVar2[7];
    }
    *(int *)(param_1 + 0x2894) = iVar4;
    mDNS_Deregister_internal(param_1,piVar2,0);
    param_2 = *(int **)(param_1 + 0x1fcc);
    if (*(int **)(param_1 + 0x1fcc) == piVar2) {
LAB_0015d8b8:
      param_2 = (int *)*piVar2;
      *(int **)(param_1 + 0x1fcc) = param_2;
    }
  } while( true );
}
