// 功能：功能未能确认；可见对 gckHARDWARE_SetPowerManagement、gckHARDWARE_SetPowerManagementState 的调用。
// 名称：gckKERNEL_ConfigPowerManagement
// 地址：0xc0570dd8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckKERNEL_ConfigPowerManagement(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x20);
  uVar1 = gckHARDWARE_SetPowerManagement
                    (*(undefined4 *)(param_1 + 0xc),iVar2,param_3,param_4,param_4);
  if (((int)uVar1 < 0) || (uVar1 = 0, iVar2 != 0)) {
    return uVar1;
  }
  uVar1 = gckHARDWARE_SetPowerManagementState(*(undefined4 *)(param_1 + 0xc),0);
  return uVar1 & (int)uVar1 >> 0x1f;
}
