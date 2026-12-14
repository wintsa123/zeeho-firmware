// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 GetRRDisplayString_rdb、LogMsgWithLevel、mDNS_Deregister_internal、mDNSPlatformUpdateProxyList，使用字符串 "ClearProxyRecords ERROR m->CurrentRecord alre…"，并访问全局量 LAB_0015d95c，根据条件分支处理。
// 名称：FUN_0015d900
// 地址：0x15d900
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0015d900(int param_1,int param_2,int *param_3)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  char cVar9;

  iVar5 = *(int *)(param_1 + 0x1fcc);
  if (iVar5 != 0) {
    uVar6 = GetRRDisplayString_rdb(iVar5 + 4,*(int *)(iVar5 + 0x24) + 4,param_1 + 0x37);
    LogMsgWithLevel(0,"ClearProxyRecords ERROR m->CurrentRecord already set %s",uVar6);
  }
  piVar8 = (int *)(param_1 + 0x7c78);
  *(int **)(param_1 + 0x1fcc) = param_3;
  do {
    piVar4 = param_3;
    if (piVar4 == (int *)0x0) {
      return;
    }
    if ((((*piVar8 != piVar4[7]) || (*(short *)(param_2 + 2) != *(short *)((int)piVar4 + 0x49))) ||
        (*(short *)(param_2 + 4) != *(short *)((int)piVar4 + 0x4b))) ||
       (*(short *)(param_2 + 6) != *(short *)((int)piVar4 + 0x4d))) goto LAB_0015d95c;
    cVar2 = *(char *)(piVar4 + 0x12);
    cVar3 = *(char *)(param_2 + 1);
    if (((int)cVar3 == (int)cVar2) &&
       (*(int *)(param_1 + 0xdc) - piVar4[0x1c] <= mDNSPlatformOneSecond * 0x3c)) goto LAB_0015d95c;
    cVar9 = *(char *)(piVar4 + 1);
    if (mDNS_LoggingEnabled != 0) {
      uVar7 = *(undefined4 *)(param_1 + 0x3668);
      uVar1 = *(undefined1 *)((int)piVar4 + 0x7e);
      uVar6 = GetRRDisplayString_rdb(piVar4 + 1,piVar4[9] + 4,param_1 + 0x37);
      LogMsgWithLevel(2,"ClearProxyRecords: Removing %3d AC %2d %02X H-MAC %.6a I-MAC %.6a %d %d %s"
                      ,uVar7,uVar1,cVar9,(int)piVar4 + 0x49,(int)piVar4 + 0x4f,(int)cVar2,(int)cVar3
                      ,uVar6);
      cVar9 = *(char *)(piVar4 + 1);
    }
    if (cVar9 == '\x01') {
      *(undefined1 *)(piVar4 + 1) = 8;
    }
    *(undefined4 *)((int)piVar4 + 0x49) = 0;
    *(undefined2 *)((int)piVar4 + 0x4d) = 0;
    *(undefined1 *)((int)piVar4 + 0x7f) = 0;
    mDNS_Deregister_internal(param_1,piVar4,0);
    iVar5 = *piVar8;
    if ((*(int *)(param_1 + 0x2894) != 0) && (*(int *)(param_1 + 0x2894) != iVar5)) {
      mDNSPlatformUpdateProxyList(param_1);
      iVar5 = *piVar8;
    }
    *(int *)(param_1 + 0x2894) = iVar5;
    param_3 = *(int **)(param_1 + 0x1fcc);
    if (piVar4 == *(int **)(param_1 + 0x1fcc)) {
LAB_0015d95c:
      param_3 = (int *)*piVar4;
      *(int **)(param_1 + 0x1fcc) = param_3;
    }
  } while( true );
}
