// 功能：功能未能确认；可见对 gckOS_WaitSignal、gckOS_GetPhysicalAddress 的调用。
// 名称：_NewQueue
// 地址：0xc057311c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint _NewQueue(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_20 [3];

  iVar4 = *(int *)(param_1 + 0x68);
  uVar3 = iVar4 + 1U & 1;
  if ((int)(iVar4 + 1U) < 0) {
    uVar3 = -uVar3;
  }
  iVar5 = param_1 + uVar3 * 0x10;
  uVar1 = gckOS_WaitSignal(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar5 + 0x38),0xffffffff);
  if (-1 < (int)uVar1) {
    *(uint *)(param_1 + 0x68) = uVar3;
    *(undefined4 *)(param_1 + 0x6c) = 1;
    uVar2 = *(undefined4 *)(iVar5 + 0x40);
    *(undefined4 *)(param_1 + 0x5c) = uVar2;
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar5 + 0x44);
    *(undefined4 *)(param_1 + 100) = 0;
    uVar1 = gckOS_GetPhysicalAddress(*(undefined4 *)(param_1 + 8),uVar2,auStack_20);
    if (-1 < (int)uVar1) {
      *(undefined4 *)(param_1 + 0x58) = auStack_20[0];
      if (iVar4 == -1) {
        uVar1 = 0;
      }
      else {
        uVar1 = gckEVENT_Signal(*(undefined4 *)(*(int *)(param_1 + 4) + 0x14),
                                *(undefined4 *)(param_1 + iVar4 * 0x10 + 0x38),0);
        uVar1 = uVar1 & (int)uVar1 >> 0x1f;
      }
    }
  }
  return uVar1;
}
