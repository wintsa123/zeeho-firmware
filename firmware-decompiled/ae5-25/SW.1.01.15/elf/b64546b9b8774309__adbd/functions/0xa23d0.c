// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f732、FUN_00020326、FUN_0005f7c8、FUN_0005f884、FUN_0002e0ee，使用字符串 "ecp_smpl.c"，并访问全局量 LAB_000a2576，根据条件分支处理。
// 名称：FUN_000a23d0
// 地址：0xa23d0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a23d0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int local_38;
  int local_18;
  undefined4 local_14;

  local_14 = 0;
  piVar6 = param_1 + 0x12;
  local_18 = 0;
  local_38 = param_2;
  if ((param_2 == 0) && (local_38 = FUN_0005f732(), local_18 = local_38, local_38 == 0)) {
    FUN_00020326(0x10,0xa5,0x41,"ecp_smpl.c",0x124);
    goto LAB_000a2576;
  }
  FUN_0005f7c8(local_38);
  iVar1 = FUN_0005f884(local_38);
  iVar2 = FUN_0005f884(local_38);
  uVar3 = FUN_0005f884(local_38);
  uVar4 = FUN_0005f884(local_38);
  iVar5 = FUN_0005f884(local_38);
  if (iVar5 == 0) goto LAB_000a2576;
  if (*(int *)(*param_1 + 0x90) == 0) {
    iVar5 = FUN_0002e0ee(iVar1,param_1 + 0x1d);
    if (iVar5 == 0) goto LAB_000a2576;
    iVar5 = FUN_0002e0ee(iVar2,param_1 + 0x22);
  }
  else {
    iVar5 = (**(code **)(*param_1 + 0x90))(param_1,iVar1,param_1 + 0x1d,local_38);
    if (iVar5 == 0) goto LAB_000a2576;
    iVar5 = (**(code **)(*param_1 + 0x90))(param_1,iVar2,param_1 + 0x22,local_38);
  }
  if (iVar5 == 0) goto LAB_000a2576;
  if (*(int *)(iVar1 + 4) == 0) {
    iVar1 = *(int *)(iVar2 + 4);
joined_r0x000a2544:
    if (iVar1 == 0) goto LAB_000a2576;
  }
  else if (*(int *)(iVar2 + 4) != 0) {
    iVar5 = FUN_0008a548(uVar3,iVar1,piVar6,local_38);
    if ((((iVar5 == 0) || (iVar5 = FUN_0008a4c4(uVar4,uVar3,iVar1,piVar6,local_38), iVar5 == 0)) ||
        (iVar5 = FUN_0002f4d6(uVar3,uVar4,2), iVar5 == 0)) ||
       (((iVar2 = FUN_0008a548(uVar4,iVar2,piVar6,local_38), iVar2 == 0 ||
         (iVar2 = FUN_0002fba4(uVar4,0x1b), iVar2 == 0)) ||
        (iVar2 = FUN_0008a3ca(iVar1,uVar3,uVar4,piVar6,local_38), iVar2 == 0)))) goto LAB_000a2576;
    iVar1 = *(int *)(iVar1 + 4);
    goto joined_r0x000a2544;
  }
  local_14 = 1;
LAB_000a2576:
  if (local_38 != 0) {
    FUN_0005f82e(local_38);
  }
  if (local_18 != 0) {
    FUN_0005f798(local_18);
  }
  return local_14;
}
