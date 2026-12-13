// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00078fd8
// 地址：0x78fd8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00078fd8(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_18;
  undefined2 local_14;
  undefined2 uStack_12;

  local_18 = -1;
  _local_14 = CONCAT22((short)((uint)param_2 >> 0x10),0xffff);
  iVar1 = FUN_00077a66(param_2 + 0xc);
  piVar4 = &local_18;
  if (iVar1 == 0) {
    piVar4 = param_2 + 0xc;
  }
  FUN_00077c14(param_1,piVar4);
  iVar3 = *param_2;
  piVar4 = (int *)param_2[1];
  iVar1 = param_2[7];
  iVar2 = param_2[8];
  *(int **)(iVar3 + 4) = piVar4;
  *piVar4 = iVar3;
  *param_2 = 0;
  param_2[1] = 0;
  FUN_000202fa(iVar1,iVar2);
  free(param_2);
  FUN_00078ed8(param_1,0);
  return;
}
