// 功能：功能未能确认；可见对 gckHARDWARE_SetPowerManagementState 的调用。
// 名称：gpu_resume
// 地址：0xc0570000
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gpu_resume(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar4;
  int *piVar3;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x5c);
  if (iVar5 == 0) {
    return 0xffffffff;
  }
  piVar3 = (int *)(iVar5 + 4);
  do {
    piVar4 = piVar3 + 1;
    if (*piVar3 != 0) {
      iVar1 = gckHARDWARE_SetPowerManagementState(*(undefined4 *)(*piVar3 + 0xc),0);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      uVar2 = piVar3[0x49];
      if (uVar2 < 4) {
        uVar2 = *(uint *)(&DAT_c06ee094 + uVar2 * 4);
      }
      iVar1 = gckHARDWARE_SetPowerManagementState(*(undefined4 *)(*piVar3 + 0xc),uVar2);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
    piVar3 = piVar4;
    if (piVar4 == (int *)(iVar5 + 0x10)) {
      return 0;
    }
  } while( true );
}
