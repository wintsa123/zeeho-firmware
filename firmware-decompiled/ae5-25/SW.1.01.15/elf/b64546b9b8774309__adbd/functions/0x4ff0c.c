// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c2a0、FUN_0004fb70、FUN_00020326、FUN_00040112、FUN_00040136，使用字符串 "pk7_doit.c"，并访问全局量 LAB_000502c4，按多分支选择处理路径。
// 名称：FUN_0004ff0c
// 地址：0x4ff0c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004ff0c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_78;
  undefined1 auStack_6c [32];
  undefined4 local_4c;
  undefined1 auStack_48 [16];
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int *local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_38 = 0;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = (undefined4 *)0x0;
  local_2c = 0;
  local_28 = (int *)0x0;
  local_c = FUN_0002c2a0(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 8) = 0;
  switch(local_c) {
  case 0x15:
    break;
  case 0x16:
    local_1c = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
    local_28 = (int *)FUN_0004fb70(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14));
    break;
  case 0x17:
    local_20 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
    local_24 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x14) + 8) + 4);
    local_18 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 8) + 0xc);
    if (local_18 == 0) {
      FUN_00020326(0x21,0x69,0x74,"pk7_doit.c",0x127);
      goto LAB_000502c4;
    }
    break;
  case 0x18:
    local_20 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x18);
    local_1c = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
    local_24 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 4);
    local_18 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x14) + 0xc);
    if (local_18 == 0) {
      FUN_00020326(0x21,0x69,0x74,"pk7_doit.c",0x11c);
      goto LAB_000502c4;
    }
    break;
  case 0x19:
    local_14 = *(int *)(*(int *)(param_1 + 0x14) + 4);
    local_28 = (int *)FUN_0004fb70(*(undefined4 *)(*(int *)(param_1 + 0x14) + 8));
    break;
  default:
    FUN_00020326(0x21,0x69,0x70,"pk7_doit.c",0x133);
    goto LAB_000502c4;
  }
  local_c = 0;
  while (iVar1 = FUN_00040112(local_1c), local_c < iVar1) {
    uVar2 = FUN_00040136(local_1c,local_c);
    iVar1 = FUN_0004fbbe(&local_38,uVar2);
    if (iVar1 == 0) goto LAB_000502c4;
    local_c = local_c + 1;
  }
  if ((local_14 != 0) && (iVar1 = FUN_0004fbbe(&local_38,local_14), iVar1 == 0)) goto LAB_000502c4;
  if (local_18 != 0) {
    uVar2 = FUN_00071d90();
    local_10 = FUN_0003d850(uVar2);
    if (local_10 == 0) {
      FUN_00020326(0x21,0x69,0x20,"pk7_doit.c",0x147);
      goto LAB_000502c4;
    }
    FUN_0003df08(local_10,0x81,0,&local_4c);
    local_30 = FUN_000215fe(local_18);
    local_34 = FUN_000215cc(local_18);
    uVar2 = FUN_000213ce(local_18);
    uVar2 = FUN_0002bf8a(uVar2);
    *local_24 = uVar2;
    if ((((0 < local_34) && (iVar1 = FUN_00040b9c(auStack_48,local_34), iVar1 < 1)) ||
        (iVar1 = FUN_0004126c(local_4c,local_18,0,0,0,1), iVar1 < 1)) ||
       ((iVar1 = FUN_00041db6(local_4c,auStack_6c), iVar1 < 1 ||
        (iVar1 = FUN_0004126c(local_4c,0,0,auStack_6c,auStack_48,1), iVar1 < 1))))
    goto LAB_000502c4;
    if (0 < local_34) {
      if (local_24[1] == 0) {
        uVar2 = FUN_00026f7c();
        local_24[1] = uVar2;
        if (local_24[1] == 0) goto LAB_000502c4;
      }
      iVar1 = FUN_00021298(local_4c,local_24[1]);
      if (iVar1 < 0) goto LAB_000502c4;
    }
    local_c = 0;
    while (iVar1 = FUN_00040112(local_20), local_c < iVar1) {
      local_2c = FUN_00040136(local_20,local_c);
      iVar1 = FUN_0004fc92(local_2c,auStack_6c,local_30);
      if (iVar1 < 1) goto LAB_000502c4;
      local_c = local_c + 1;
    }
    FUN_0002b000(auStack_6c,local_30);
    if (local_38 == 0) {
      local_38 = local_10;
    }
    else {
      FUN_0003e098(local_38,local_10);
    }
    local_10 = 0;
  }
  local_78 = param_2;
  if (param_2 == 0) {
    iVar1 = FUN_0002c2a0(*(undefined4 *)(param_1 + 0x10));
    if ((iVar1 == 0x16) && (iVar1 = FUN_0004edd0(param_1,2,0,0), iVar1 != 0)) {
      uVar2 = FUN_0006ff64();
      local_78 = FUN_0003d850(uVar2);
    }
    else if ((local_28 != (int *)0x0) && (0 < *local_28)) {
      local_78 = FUN_0006fab2(local_28[2],*local_28);
    }
    if (local_78 == 0) {
      uVar2 = FUN_0006fa9c();
      local_78 = FUN_0003d850(uVar2);
      if (local_78 == 0) {
LAB_000502c4:
        if (local_38 != 0) {
          FUN_0003e234(local_38);
        }
        if (local_10 != 0) {
          FUN_0003e234(local_10);
        }
        return 0;
      }
      FUN_0003df08(local_78,0x82,0,0);
    }
  }
  if (local_38 == 0) {
    return local_78;
  }
  FUN_0003e098(local_38,local_78);
  return local_38;
}
