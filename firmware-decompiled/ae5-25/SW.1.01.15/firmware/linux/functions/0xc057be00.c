// 功能：功能未能确认；可见对 gckOS_WriteRegisterEx、gckOS_Delay 的调用。
// 名称：_ResetGPU
// 地址：0xc057be00
// 组件：Linux
// 反编译器：Ghidra 12.2

int _ResetGPU(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uStack_20;
  int iStack_1c;

  while( true ) {
    iVar1 = gckOS_WriteRegisterEx(param_2,param_3,*(int *)(param_1 + 0x7c) + 0x104,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    uStack_20 = 0x15b0880;
    iVar1 = gckOS_WriteRegisterEx(param_2,param_3,0x10c,0x15b0880);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = gckOS_WriteRegisterEx(param_2,param_3,0x10c,uStack_20 | 1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = gckOS_WriteRegisterEx(param_2,param_3,0x10c,uStack_20);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = gckOS_WriteRegisterEx(param_2,param_3,0,0xb00);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = gckOS_WriteRegisterEx(param_2,param_3,0,0x900);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = gckOS_Delay(param_2,1);
    if (iVar1 < 0) {
      return iVar1;
    }
    uStack_20 = 0x80900;
    iVar1 = gckOS_WriteRegisterEx(param_2,param_3,0,0x80900);
    if (iVar1 < 0) break;
    iVar1 = gckOS_WriteRegisterEx(param_2,param_3,0,uStack_20 | 0x1000);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = gckOS_Delay(param_2,1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = gckOS_WriteRegisterEx(param_2,param_3,0,uStack_20 & 0xffffefff);
    if (iVar1 < 0) {
      return iVar1;
    }
    uStack_20 = uStack_20 & 0xfff7ffff;
    iVar1 = gckOS_WriteRegisterEx(param_2,param_3,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = gckOS_ReadRegisterEx(param_2,param_3,4,&iStack_1c);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (iStack_1c << 0x1f < 0) {
      iVar1 = gckOS_ReadRegisterEx(param_2,param_3,0,&uStack_20);
      if (iVar1 < 0) {
        return iVar1;
      }
      if ((uStack_20 & 0x30000) == 0x30000) {
        return 0;
      }
    }
  }
  return iVar1;
}
