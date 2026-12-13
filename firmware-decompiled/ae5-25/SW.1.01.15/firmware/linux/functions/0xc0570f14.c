// 功能：功能未能确认；可见对 gckKERNEL_DestroyProcessDB、gckEVENT_Submit 的调用。
// 名称：gckKERNEL_AttachProcessEx
// 地址：0xc0570f14
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckKERNEL_AttachProcessEx(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int aiStack_14 [2];

  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar1 = gckKERNEL_DestroyProcessDB(param_1,param_3);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x50) = param_3;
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
                                    aiStack_14), -1 < (int)uVar1)) {
      if (aiStack_14[0] == 1) {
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
                                aiStack_14);
    if ((-1 < (int)uVar1) &&
       (((aiStack_14[0] != 0 ||
         (uVar1 = gckOS_Broadcast(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),3),
         -1 < (int)uVar1)) && (uVar1 = 0, *(int *)(param_1 + 0x34) != 0)))) {
      uVar1 = gckKERNEL_CreateProcessDB(param_1,param_3);
      uVar1 = uVar1 & (int)uVar1 >> 0x1f;
    }
  }
  return uVar1;
}
