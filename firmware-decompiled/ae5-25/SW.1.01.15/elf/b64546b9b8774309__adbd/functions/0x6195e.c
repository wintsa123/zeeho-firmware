// 功能：功能未能确认；检查条件 param_1[7] == 0。
// 名称：FUN_0006195e
// 地址：0x6195e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006195e(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14;

  local_14 = 0;
  if ((*param_1 == 0) || (param_1[1] == 0)) {
    FUN_00020326(3,0x67,0x6b,"bn_blind.c",0xbd);
    goto LAB_00061a2e;
  }
  param_1[7] = param_1[7] + -1;
  if (((param_1[7] == 0) && (param_1[2] != 0)) && ((param_1[8] & 2U) == 0)) {
    iVar1 = FUN_00061c1c(param_1,0,0,param_2,0,0);
joined_r0x00061a20:
    if (iVar1 == 0) goto LAB_00061a2e;
  }
  else if ((param_1[8] & 1U) == 0) {
    iVar1 = FUN_0008a4c4(*param_1,*param_1,*param_1,param_1[3],param_2);
    if (iVar1 == 0) goto LAB_00061a2e;
    iVar1 = FUN_0008a4c4(param_1[1],param_1[1],param_1[1],param_1[3],param_2);
    goto joined_r0x00061a20;
  }
  local_14 = 1;
LAB_00061a2e:
  if (param_1[7] == 0) {
    param_1[7] = 0x20;
  }
  return local_14;
}
