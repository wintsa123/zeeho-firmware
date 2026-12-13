// 功能：功能未能确认；可见对 gckHARDWARE_SetPowerManagementState、gckKERNEL_AddProcessDB 的调用。
// 名称：gckOS_Broadcast
// 地址：0xc056dce8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckOS_Broadcast(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;

  switch(param_3) {
  case 0:
    uVar2 = gckHARDWARE_SetPowerManagementState(param_2,7);
    if (-1 < (int)uVar2) {
      uVar2 = gckKERNEL_AddProcessDB(*(undefined4 *)(param_2 + 4),1,8,0,0,0);
      uVar2 = uVar2 & (int)uVar2 >> 0x1f;
    }
    break;
  case 1:
    uVar2 = gckKERNEL_AddProcessDB(*(undefined4 *)(param_2 + 4),0,8,0,0,0);
    if (-1 < (int)uVar2) {
      uVar2 = gckHARDWARE_SetPowerManagementState(param_2,0xb);
      uVar2 = uVar2 & (int)uVar2 >> 0x1f;
    }
    break;
  default:
    uVar2 = 0;
    break;
  case 4:
    uVar2 = gckHARDWARE_SetPowerManagementState(param_2,8);
    return uVar2 & (int)uVar2 >> 0x1f;
  case 5:
    uVar2 = gckHARDWARE_DumpGPUState(param_2);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
  case 2:
    uVar2 = gckKERNEL_Recovery(*(undefined4 *)(param_2 + 4));
    uVar2 = uVar2 & (int)uVar2 >> 0x1f;
    break;
  case 6:
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x10);
    if ((iVar1 != 0) && (pcVar3 = *(code **)(*(int *)(iVar1 + 8) + 0x30), pcVar3 != (code *)0x0)) {
      (*pcVar3)();
      return 0;
    }
    uVar2 = 0xfffffff3;
  }
  return uVar2;
}
