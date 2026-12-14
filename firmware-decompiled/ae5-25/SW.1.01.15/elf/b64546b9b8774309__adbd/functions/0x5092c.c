// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040c02、FUN_0002c2a0、FUN_0004fb70、FUN_00027a16、FUN_000279b6，使用字符串 "pk7_doit.c"，并访问全局量 LAB_00050d0c，按多分支选择处理路径。
// 名称：FUN_0005092c
// 地址：0x5092c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005092c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_98 [64];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 auStack_4c [24];
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  local_14 = 0;
  local_18 = 0;
  FUN_00040c02(auStack_4c);
  local_10 = FUN_0002c2a0(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 8) = 0;
  switch(local_10) {
  case 0x15:
    local_18 = *(int *)(param_1 + 0x14);
    break;
  case 0x16:
    local_14 = *(int *)(*(int *)(param_1 + 0x14) + 0x10);
    local_18 = FUN_0004fb70(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14));
    iVar1 = FUN_0002c2a0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 0x10));
    if ((iVar1 == 0x15) && (*(int *)(param_1 + 0xc) != 0)) {
      FUN_00027a16(local_18);
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 0x14) = 0;
    }
    break;
  case 0x17:
    local_18 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 8) + 8);
    if (local_18 == 0) {
      local_18 = FUN_000279b6(4);
      if (local_18 == 0) {
        FUN_00020326(0x21,0x80,0x41,"pk7_doit.c",0x2e1);
        goto LAB_00050d0c;
      }
      *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 8) + 8) = local_18;
    }
    break;
  case 0x18:
    local_14 = *(int *)(*(int *)(param_1 + 0x14) + 0x10);
    local_18 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 8);
    if (local_18 == 0) {
      local_18 = FUN_000279b6(4);
      if (local_18 == 0) {
        FUN_00020326(0x21,0x80,0x41,"pk7_doit.c",0x2d3);
        goto LAB_00050d0c;
      }
      *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 8) = local_18;
    }
    break;
  case 0x19:
    local_18 = FUN_0004fb70(*(undefined4 *)(*(int *)(param_1 + 0x14) + 8));
    iVar1 = FUN_0002c2a0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 8) + 0x10));
    if ((iVar1 == 0x15) && (*(int *)(param_1 + 0xc) != 0)) {
      FUN_00027a16(local_18);
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 8) + 0x14) = 0;
    }
    break;
  default:
    FUN_00020326(0x21,0x80,0x70,"pk7_doit.c",0x2fc);
    goto LAB_00050d0c;
  }
  if (local_14 == 0) {
    if (local_10 == 0x19) {
      uVar2 = FUN_0002c2a0(**(undefined4 **)(*(int *)(param_1 + 0x14) + 4));
      iVar1 = FUN_000507f4(&local_34,param_2,uVar2);
      if (iVar1 == 0) goto LAB_00050d0c;
      FUN_00040e9c(local_34,auStack_98,&local_54);
      FUN_00027898(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc),auStack_98,local_54);
    }
  }
  else {
    local_10 = 0;
    while (iVar1 = FUN_00040112(local_14), local_10 < iVar1) {
      local_1c = FUN_00040136(local_14,local_10);
      if (*(int *)(local_1c + 0x1c) != 0) {
        local_20 = FUN_0002c2a0(**(undefined4 **)(local_1c + 8));
        local_24 = param_2;
        local_24 = FUN_000507f4(&local_34,param_2,local_20);
        if (local_24 == 0) goto LAB_00050d0c;
        FUN_00040f42(auStack_4c,local_34);
        local_28 = *(undefined4 *)(local_1c + 0xc);
        iVar1 = FUN_00040112(local_28);
        if (iVar1 < 1) {
          local_2c = 0;
          local_50 = FUN_000711d6(*(undefined4 *)(local_1c + 0x1c));
          local_2c = FUN_00029df8(local_50,"pk7_doit.c",0x323);
          if (local_2c == 0) goto LAB_00050d0c;
          iVar1 = FUN_00070ea2(auStack_4c,local_2c,&local_50,*(undefined4 *)(local_1c + 0x1c));
          if (iVar1 == 0) {
            FUN_00020326(0x21,0x80,6,"pk7_doit.c",0x32a);
            goto LAB_00050d0c;
          }
          FUN_00027974(*(undefined4 *)(local_1c + 0x14),local_2c,local_50);
        }
        else {
          iVar1 = FUN_0005088e(local_1c,auStack_4c);
          if (iVar1 == 0) goto LAB_00050d0c;
        }
      }
      local_10 = local_10 + 1;
    }
  }
  iVar1 = FUN_0002c2a0(*(undefined4 *)(param_1 + 0x10));
  if (((iVar1 != 0x16) || (iVar1 = FUN_0004edd0(param_1,2,0,0), iVar1 == 0)) &&
     ((*(uint *)(local_18 + 0xc) & 0x10) == 0)) {
    local_24 = FUN_0003e1ae(param_2,0x401);
    if (local_24 == 0) {
      FUN_00020326(0x21,0x80,0x6b,"pk7_doit.c",0x344);
      goto LAB_00050d0c;
    }
    local_30 = FUN_0003df08(local_24,3,0,&local_58);
    FUN_0003da48(local_24,0x200);
    FUN_0003df08(local_24,0x82,0,0);
    FUN_00027974(local_18,local_58,local_30);
  }
  local_c = 1;
LAB_00050d0c:
  FUN_0004113e(auStack_4c);
  return local_c;
}
