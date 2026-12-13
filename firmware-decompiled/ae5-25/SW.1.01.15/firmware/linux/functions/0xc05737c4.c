// 功能：功能未能确认；可见对 gckHARDWARE_IsFeatureAvailable、gckOS_CreateSignal 的调用。
// 名称：gckCOMMAND_Stop
// 地址：0xc05737c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckCOMMAND_Stop(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [4];

  if (*(int *)(param_1 + 0x14) != 0) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc);
    iVar1 = gckHARDWARE_IsFeatureAvailable(uVar2,0x44);
    if (iVar1 == 1) {
      iVar1 = *(int *)(param_1 + 0x98);
      if (iVar1 == 0) {
        iVar1 = gckOS_CreateSignal(*(undefined4 *)(param_1 + 8),1,param_1 + 0x98);
        if (iVar1 < 0) {
          return;
        }
        iVar1 = *(int *)(param_1 + 0x98);
      }
      iVar1 = gckEVENT_Stop(*(undefined4 *)(*(int *)(param_1 + 4) + 0x14),
                            *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x78),
                            *(undefined4 *)(param_1 + 0x7c),iVar1,param_1 + 0x80);
    }
    else {
      iVar1 = gckHARDWARE_End(uVar2,*(undefined4 *)(param_1 + 0x7c),param_1 + 0x80);
      if (iVar1 < 0) {
        return;
      }
      iVar1 = gckHARDWARE_UpdateQueueTail
                        (*(undefined4 *)(*(int *)(param_1 + 4) + 0xc),
                         *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 100));
      if (iVar1 < 0) {
        return;
      }
      iVar1 = gckHARDWARE_GetIdle(uVar2,param_2 == 0,auStack_14);
    }
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      return;
    }
  }
  return;
}
