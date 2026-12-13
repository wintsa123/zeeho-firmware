// 功能：功能未能确认；可见对 gckOS_CreateSignal、gckEVENT_Signal 的调用。
// 名称：gckCOMMAND_Stall
// 地址：0xc05739a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckCOMMAND_Stall(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int aiStack_1c [2];

  uVar2 = *(undefined4 *)(param_1 + 8);
  aiStack_1c[0] = 0;
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x14);
  iVar1 = gckOS_CreateSignal(uVar2,1,aiStack_1c);
  if ((((iVar1 < 0) || (iVar1 = gckEVENT_Signal(uVar3,aiStack_1c[0],4), iVar1 < 0)) ||
      (iVar1 = gckEVENT_Submit(uVar3,1,param_2), iVar1 < 0)) || (iVar1 == 0xb)) {
LAB_c0573a0a:
    if (aiStack_1c[0] != 0) {
      gckOS_DestroySignal(uVar2);
      return iVar1;
    }
  }
  else {
    do {
      do {
        iVar1 = gckOS_WaitSignal(uVar2,aiStack_1c[0],0xfa);
      } while (iVar1 == -0xf);
      if (iVar1 == -0x1a) goto LAB_c0573a0a;
    } while (iVar1 < 0);
    iVar1 = 0;
    gckOS_DestroySignal(uVar2,aiStack_1c[0]);
  }
  return iVar1;
}
