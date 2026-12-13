// 功能：功能未能确认；可见对 gckOS_GetProcessID、gckKERNEL_DestroyProcessDB 的调用。
// 名称：gckKERNEL_AttachProcess
// 地址：0xc0570e58
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckKERNEL_AttachProcess(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_18;
  int iStack_14;

  uVar1 = gckOS_GetProcessID(&uStack_18);
  if (-1 < (int)uVar1) {
    if (param_2 == 0) {
      if (*(int *)(param_1 + 0x34) != 0) {
        uVar1 = gckKERNEL_DestroyProcessDB(param_1,uStack_18);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x50) = uStack_18;
      }
      uVar1 = gckEVENT_Submit(*(undefined4 *)(param_1 + 0x14),1,0);
      if (uVar1 == 0xffffffe6) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x44c);
        if (iVar2 == 0) {
          return 0xffffffe6;
        }
        uVar1 = gckOS_StartTimer(*(undefined4 *)(param_1 + 4),iVar2,1);
      }
      if ((-1 < (int)uVar1) &&
         (uVar1 = gckOS_AtomDecrement(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x20),
                                      &iStack_14), -1 < (int)uVar1)) {
        if (iStack_14 == 1) {
          uVar1 = gckOS_Broadcast(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),4);
          uVar1 = uVar1 & (int)uVar1 >> 0x1f;
        }
        else {
          uVar1 = 0;
        }
      }
    }
    else {
      uVar1 = gckOS_AtomIncrement(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x20),
                                  &iStack_14);
      if ((-1 < (int)uVar1) &&
         (((iStack_14 != 0 ||
           (uVar1 = gckOS_Broadcast(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),3),
           -1 < (int)uVar1)) && (uVar1 = 0, *(int *)(param_1 + 0x34) != 0)))) {
        uVar1 = gckKERNEL_CreateProcessDB(param_1,uStack_18);
        uVar1 = uVar1 & (int)uVar1 >> 0x1f;
      }
    }
  }
  return uVar1;
}
