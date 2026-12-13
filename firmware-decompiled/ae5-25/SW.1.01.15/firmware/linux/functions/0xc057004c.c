// 功能：功能未能确认；可见对 gckHARDWARE_QueryPowerManagementState、gckHARDWARE_SetPowerManagementState 的调用。
// 名称：gpu_suspend
// 地址：0xc057004c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gpu_suspend(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x5c);
  if (iVar4 != 0) {
    piVar2 = (int *)(iVar4 + 4);
    while( true ) {
      iVar1 = *piVar2;
      piVar3 = piVar2 + 1;
      if ((iVar1 != 0) &&
         ((iVar1 = gckHARDWARE_QueryPowerManagementState
                             (*(undefined4 *)(iVar1 + 0xc),piVar2 + 0x49,param_3,iVar1,param_4),
          iVar1 < 0 ||
          (iVar1 = gckHARDWARE_SetPowerManagementState(*(undefined4 *)(*piVar2 + 0xc),1),
          param_3 = extraout_r2, iVar1 < 0)))) break;
      piVar2 = piVar3;
      if (piVar3 == (int *)(iVar4 + 0x10)) {
        return 0;
      }
    }
  }
  return 0xffffffff;
}
