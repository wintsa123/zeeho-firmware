// 功能：功能未能确认；可见对 gckEVENT_Submit、gckEVENT_GetEvent 的调用。
// 名称：gckEVENT_Stop
// 地址：0xc05786a4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckEVENT_Stop(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  byte bStack_1d;
  undefined4 *apuStack_1c [2];

  bStack_1d = 0xff;
  uVar1 = gckEVENT_Submit(param_1,1,0);
  if (((-1 < (int)uVar1) && (uVar1 = gckEVENT_GetEvent(param_1,1,&bStack_1d,4), -1 < (int)uVar1)) &&
     (uVar1 = gckEVENT_AllocateRecord(param_1,1,apuStack_1c), -1 < (int)uVar1)) {
    *apuStack_1c[0] = 0;
    apuStack_1c[0][0xb] = 0;
    apuStack_1c[0][2] = 0x11;
    apuStack_1c[0][10] = param_5;
    apuStack_1c[0][0x52] = param_2;
    apuStack_1c[0][0xc] = 0;
    apuStack_1c[0][0xd] = 0;
    apuStack_1c[0][0xe] = 0;
    apuStack_1c[0][0xf] = 0;
    *(undefined4 **)(param_1 + (uint)bStack_1d * 0x20 + 0x2c) = apuStack_1c[0];
    uVar1 = gckHARDWARE_End(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),param_4,param_6);
    if (-1 < (int)uVar1) {
      uVar1 = gckOS_WaitSignal(*(undefined4 *)(param_1 + 4),param_5,0xffffffff);
      uVar1 = uVar1 & (int)uVar1 >> 0x1f;
    }
  }
  return uVar1;
}
