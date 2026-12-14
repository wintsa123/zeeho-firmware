// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_000acde4、FUN_0002dd30、FUN_0002e2f2、FUN_0005f7c8，使用字符串 "bn_exp.c"，并访问全局量 LAB_00089fbc，根据条件分支处理。
// 名称：FUN_00089c7c
// 地址：0x89c7c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00089c7c(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
            int param_6)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  int local_40;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_14;
  int local_10;
  int local_c;

  local_c = 0;
  local_14 = 0;
  if ((*(uint *)(param_3 + 0x10) & 4) != 0) {
    FUN_00020326(3,0x75,0x42,"bn_exp.c",0x2f0);
    return 0xffffffff;
  }
  if (((int)param_4[1] < 1) || ((*(uint *)*param_4 & 1) == 0)) {
    FUN_00020326(3,0x75,0x66,"bn_exp.c",0x2f9);
    return 0;
  }
  local_40 = param_2;
  if (param_4[1] == 1) {
    FUN_000acde4(param_2,*(undefined4 *)*param_4);
    local_40 = extraout_r1;
  }
  local_10 = FUN_0002dd30(param_3);
  if (local_10 == 0) {
    uVar2 = FUN_0002e2f2(param_1,1);
    return uVar2;
  }
  if (local_40 == 0) {
    FUN_0002e2f2(param_1,0);
    return 1;
  }
  FUN_0005f7c8(param_5);
  iVar3 = FUN_0005f884(param_5);
  local_24 = FUN_0005f884(param_5);
  local_28 = FUN_0005f884(param_5);
  if (((iVar3 == 0) || (local_24 == 0)) || (local_28 == 0)) goto LAB_00089fbc;
  if (param_6 == 0) {
    local_c = FUN_0008b964();
    if ((local_c == 0) || (iVar3 = FUN_0008ba2e(local_c,param_4,param_5), iVar3 == 0))
    goto LAB_00089fbc;
  }
  else {
    local_c = param_6;
  }
  bVar1 = true;
  local_1c = local_40;
  for (local_10 = local_10 + -2; iVar3 = local_24, -1 < local_10; local_10 = local_10 + -1) {
    local_20 = local_1c * local_1c;
    iVar4 = FUN_000acb88(local_20,local_1c);
    if (local_1c != iVar4) {
      if (bVar1) {
        iVar3 = FUN_0002e2f2(local_24,local_1c);
        if ((iVar3 == 0) ||
           (iVar3 = FUN_0008b47a(local_24,local_24,local_c + 4,local_c,param_5), iVar3 == 0))
        goto LAB_00089fbc;
        bVar1 = false;
      }
      else {
        iVar4 = FUN_0002fba4(local_24,local_1c);
        if ((iVar4 == 0) || (iVar4 = FUN_0008815e(0,local_28,local_24,param_4,param_5), iVar4 == 0))
        goto LAB_00089fbc;
        local_24 = local_28;
        local_28 = iVar3;
      }
      local_20 = 1;
    }
    iVar3 = local_24;
    if ((!bVar1) && (iVar4 = FUN_0008b47a(local_24,local_24,local_24,local_c,param_5), iVar4 == 0))
    goto LAB_00089fbc;
    iVar5 = FUN_0002e7f2(param_3,local_10);
    iVar4 = local_20;
    if (iVar5 != 0) {
      iVar5 = FUN_000acb88(local_40 * local_20,local_40);
      iVar4 = local_40 * local_20;
      if (local_20 != iVar5) {
        if (bVar1) {
          iVar3 = FUN_0002e2f2(local_24,local_20);
          if ((iVar3 == 0) ||
             (iVar3 = FUN_0008b47a(local_24,local_24,local_c + 4,local_c,param_5), iVar3 == 0))
          goto LAB_00089fbc;
          bVar1 = false;
        }
        else {
          iVar4 = FUN_0002fba4(local_24,local_20);
          if ((iVar4 == 0) ||
             (iVar4 = FUN_0008815e(0,local_28,local_24,param_4,param_5), iVar4 == 0))
          goto LAB_00089fbc;
          local_24 = local_28;
          local_28 = iVar3;
        }
        local_20 = local_40;
        iVar4 = local_20;
      }
    }
    local_20 = iVar4;
    local_1c = local_20;
  }
  if (local_1c != 1) {
    if (bVar1) {
      iVar3 = FUN_0002e2f2(local_24,local_1c);
      if ((iVar3 == 0) ||
         (iVar3 = FUN_0008b47a(local_24,local_24,local_c + 4,local_c,param_5), iVar3 == 0))
      goto LAB_00089fbc;
      bVar1 = false;
    }
    else {
      iVar3 = FUN_0002fba4(local_24,local_1c);
      if ((iVar3 == 0) || (iVar3 = FUN_0008815e(0,local_28,local_24,param_4,param_5), iVar3 == 0))
      goto LAB_00089fbc;
      local_24 = local_28;
    }
  }
  if (bVar1) {
    iVar3 = FUN_0002e2f2(param_1,1);
  }
  else {
    iVar3 = FUN_0008b914(param_1,local_24,local_c,param_5);
  }
  if (iVar3 != 0) {
    local_14 = 1;
  }
LAB_00089fbc:
  if ((param_6 == 0) && (local_c != 0)) {
    FUN_0008b9e6(local_c);
  }
  FUN_0005f82e(param_5);
  return local_14;
}
