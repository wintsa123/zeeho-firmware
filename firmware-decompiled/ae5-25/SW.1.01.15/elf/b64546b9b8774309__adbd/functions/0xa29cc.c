// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f194、FUN_00020326、FUN_0005f732、FUN_0005f7c8、FUN_0005f884，使用字符串 "ecp_smpl.c"，并访问全局量 LAB_000a2c54，根据条件分支处理。
// 名称：FUN_000a29cc
// 地址：0xa29cc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a29cc(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;

  local_14 = 0;
  local_1c = 0;
  iVar1 = FUN_0008f194(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00020326(0x10,0xa7,0x6a,"ecp_smpl.c",0x213);
    return 0;
  }
  if (param_5 == 0) {
    param_5 = FUN_0005f732();
    local_14 = param_5;
    if (param_5 == 0) {
      return 0;
    }
  }
  FUN_0005f7c8(param_5);
  local_18 = (undefined4 *)FUN_0005f884(param_5);
  uVar2 = FUN_0005f884(param_5);
  uVar3 = FUN_0005f884(param_5);
  iVar1 = FUN_0005f884(param_5);
  if (iVar1 == 0) goto LAB_000a2c54;
  if (*(int *)(*param_1 + 0x90) == 0) {
    local_18 = (undefined4 *)(param_2 + 0x2c);
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x90))(param_1,local_18,param_2 + 0x2c,param_5);
    if (iVar4 == 0) goto LAB_000a2c54;
  }
  if (((local_18[1] == 1) && (*(int *)*local_18 == 1)) && (local_18[3] == 0)) {
    if (*(int *)(*param_1 + 0x90) == 0) {
      if ((param_3 != 0) && (iVar1 = FUN_0002e0ee(param_3,param_2 + 4), iVar1 == 0))
      goto LAB_000a2c54;
      if (param_4 != 0) {
        iVar1 = FUN_0002e0ee(param_4,param_2 + 0x18);
        goto joined_r0x000a2b2c;
      }
    }
    else {
      if ((param_3 != 0) &&
         (iVar1 = (**(code **)(*param_1 + 0x90))(param_1,param_3,param_2 + 4,param_5), iVar1 == 0))
      goto LAB_000a2c54;
      if (param_4 != 0) {
        iVar1 = (**(code **)(*param_1 + 0x90))(param_1,param_4,param_2 + 0x18,param_5);
joined_r0x000a2b2c:
        if (iVar1 == 0) goto LAB_000a2c54;
      }
    }
  }
  else {
    iVar4 = FUN_00061fd4(uVar2,local_18,param_1 + 0x12,param_5);
    if (iVar4 == 0) {
      FUN_00020326(0x10,0xa7,3,"ecp_smpl.c",0x24e);
      goto LAB_000a2c54;
    }
    if (*(int *)(*param_1 + 0x8c) == 0) {
      iVar4 = (**(code **)(*param_1 + 0x84))(param_1,uVar3,uVar2,param_5);
    }
    else {
      iVar4 = FUN_0008a548(uVar3,uVar2,param_1 + 0x12,param_5);
    }
    if ((iVar4 == 0) ||
       ((param_3 != 0 &&
        (iVar4 = (**(code **)(*param_1 + 0x80))(param_1,param_3,param_2 + 4,uVar3,param_5),
        iVar4 == 0)))) goto LAB_000a2c54;
    if (param_4 != 0) {
      if (*(int *)(*param_1 + 0x8c) == 0) {
        iVar4 = (**(code **)(*param_1 + 0x80))(param_1,iVar1,uVar3,uVar2,param_5);
      }
      else {
        iVar4 = FUN_0008a4c4(iVar1,uVar3,uVar2,param_1 + 0x12,param_5);
      }
      if (iVar4 == 0) goto LAB_000a2c54;
      iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_4,param_2 + 0x18,iVar1,param_5);
      goto joined_r0x000a2b2c;
    }
  }
  local_1c = 1;
LAB_000a2c54:
  FUN_0005f82e(param_5);
  if (local_14 != 0) {
    FUN_0005f798(local_14);
  }
  return local_1c;
}
