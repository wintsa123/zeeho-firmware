// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckMATH_ModuloInt 的调用。
// 名称：gckEVENT_GetEvent
// 地址：0xc0576998
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckEVENT_GetEvent(int param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int aiStack_24 [2];

  while( true ) {
    iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c),
                               0xffffffff);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = 0x1d;
    uVar2 = (uint)*(byte *)(param_1 + 0x3c0);
    do {
      uVar3 = gckMATH_ModuloInt(uVar2 + 1,0x1d);
      iVar5 = param_1 + uVar2 * 0x20;
      if (*(int *)(iVar5 + 0x2c) == 0) {
        *param_3 = (char)uVar2;
        *(char *)(param_1 + 0x3c0) = (char)uVar3;
        *(undefined4 *)(iVar5 + 0x2c) = 0xffffffff;
        iVar4 = *(uint *)(param_1 + 0x10) + 1;
        iVar1 = *(int *)(param_1 + 0x14) + (uint)(0xfffffffe < *(uint *)(param_1 + 0x10));
        *(int *)(param_1 + 0x10) = iVar4;
        *(int *)(param_1 + 0x14) = iVar1;
        *(int *)(iVar5 + 0x20) = iVar4;
        *(int *)(iVar5 + 0x24) = iVar1;
        *(undefined4 *)(iVar5 + 0x28) = param_4;
        iVar1 = gckOS_AtomDecrement(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3c4),
                                    aiStack_24);
        if ((-1 < iVar1) &&
           (((5 < aiStack_24[0] ||
             (iVar1 = gckOS_BroadcastHurry
                                (*(undefined4 *)(param_1 + 4),
                                 *(undefined4 *)(*(int *)(param_1 + 8) + 0xc),5 - aiStack_24[0]),
             -1 < iVar1)) &&
            (iVar1 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c)
                                       ), -1 < iVar1)))) {
          return 0;
        }
        goto LAB_c0576a38;
      }
      iVar1 = iVar1 + -1;
      uVar2 = uVar3;
    } while (iVar1 != 0);
    iVar1 = gckOS_BroadcastHurry
                      (*(undefined4 *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),5);
    if ((iVar1 < 0) ||
       (iVar1 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c)),
       iVar1 < 0)) break;
    if (param_2 == 0) {
      return -0x10;
    }
    iVar1 = gckOS_Delay(*(undefined4 *)(param_1 + 4),1);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
LAB_c0576a38:
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c));
  return iVar1;
}
