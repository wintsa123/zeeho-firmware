// 功能：功能未能确认；可见对 gckOS_ReadRegisterEx、gckOS_WriteRegisterEx 的调用。
// 名称：_IsGPUPresent
// 地址：0xc057bf40
// 组件：Linux
// 反编译器：Ghidra 12.2

int _IsGPUPresent(int param_1)

{
  int iVar1;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;

  iVar1 = gckOS_ReadRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,&uStack_70);
  if (-1 < iVar1) {
    uStack_70 = uStack_70 & 0xfffffffc;
    iVar1 = gckOS_WriteRegisterEx(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0);
    if ((-1 < iVar1) &&
       (iVar1 = _IdentifyHardware(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                  &iStack_6c), -1 < iVar1)) {
      if (((*(int *)(param_1 + 0x10) == iStack_6c) &&
          (((*(int *)(param_1 + 0x14) == iStack_68 && (*(int *)(param_1 + 0x18) == iStack_64)) &&
           (*(int *)(param_1 + 0x1c) == iStack_60)))) &&
         ((*(int *)(param_1 + 0x20) == iStack_5c && (*(int *)(param_1 + 0x24) == iStack_58)))) {
        iVar1 = 0;
      }
      else {
        gckOS_Print("[galcore]: GPU is not present.");
        iVar1 = -0x16;
      }
    }
  }
  return iVar1;
}
