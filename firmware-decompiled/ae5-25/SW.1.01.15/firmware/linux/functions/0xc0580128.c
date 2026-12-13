// 功能：功能未能确认；可见对 gckOS_ResetGPU、_ResetGPU 的调用。
// 名称：gckHARDWARE_Reset
// 地址：0xc0580128
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHARDWARE_Reset(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = gckOS_ResetGPU(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  if (iVar1 < 0) {
    if (*(uint *)(param_1 + 0x14) < 0x4600) {
      iVar1 = -0xd;
      goto LAB_c0580146;
    }
    iVar1 = _ResetGPU(param_1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    if (iVar1 < 0) goto LAB_c0580146;
  }
  iVar1 = gckHARDWARE_InitializeHardware(param_1);
  if (-1 < iVar1) {
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xf0);
    iVar1 = gckOS_WriteRegisterEx
                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x14,0xffffffff);
    if ((-1 < iVar1) &&
       (iVar1 = gckOS_WriteRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x654,uVar3),
       -1 < iVar1)) {
      uVar2 = 0x10002;
      if (*(int *)(param_1 + 0x84) != 0) {
        uVar2 = 0x210002;
      }
      iVar1 = gckOS_WriteRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x658,uVar2);
      if (-1 < iVar1) {
        *(undefined4 *)(param_1 + 0x65c) = uVar3;
        *(int *)(param_1 + 0x658) = *(int *)(param_1 + 0x658) + 1;
        gckOS_Print("[galcore]: recovery done");
        return 0;
      }
    }
  }
LAB_c0580146:
  gckOS_Print("[galcore]: Hardware not reset successfully, give up");
  return iVar1;
}
