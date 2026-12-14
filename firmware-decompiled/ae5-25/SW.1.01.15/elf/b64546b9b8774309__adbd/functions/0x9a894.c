// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00045798、FUN_00020326、FUN_0009a3c2、FUN_0002361c、FUN_0004ad28，使用字符串 "cms_sd.c"，并访问全局量 LAB_0009ac1e，根据条件分支处理。
// 名称：FUN_0009a894
// 地址：0x9a894
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0009a894(undefined4 param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_40;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int *local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 *local_14;

  local_14 = (undefined4 *)0x0;
  iVar1 = FUN_00045798(param_2,param_3);
  if (iVar1 == 0) {
    FUN_00020326(0x2e,0x66,0x88,"cms_sd.c",0x136);
    return (undefined4 *)0x0;
  }
  local_20 = (int *)FUN_0009a3c2(param_1);
  if (local_20 == (int *)0x0) goto LAB_0009ac1e;
  local_14 = (undefined4 *)FUN_0002361c(&DAT_000cf750);
  if (local_14 == (undefined4 *)0x0) goto LAB_0009abf2;
  FUN_0004ad28(param_2,0xffffffff,0xffffffff);
  FUN_0002963a(param_3 + 8,1,10,"cms_sd.c",0x142);
  FUN_0002963a(param_2 + 0x10,1,3,"cms_sd.c",0x143);
  local_14[8] = param_3;
  local_14[7] = param_2;
  if ((param_5 & 0x10000) == 0) {
    local_1c = 0;
    *local_14 = 1;
  }
  else {
    *local_14 = 3;
    if (*local_20 < 3) {
      *local_20 = 3;
    }
    local_1c = 1;
  }
  iVar1 = FUN_0009a6a6(local_14[1],param_2,local_1c);
  if (iVar1 == 0) goto LAB_0009ac1e;
  local_40 = param_4;
  if (param_4 == 0) {
    iVar1 = FUN_000719bc(param_3,&local_28);
    if (iVar1 < 1) goto LAB_0009ac1e;
    uVar2 = FUN_0002c056(local_28);
    local_40 = FUN_000210f2(uVar2);
    if (local_40 == 0) {
      FUN_00020326(0x2e,0x66,0x80,"cms_sd.c",0x160);
      goto LAB_0009ac1e;
    }
  }
  if (local_40 == 0) {
    FUN_00020326(0x2e,0x66,0x81,"cms_sd.c",0x167);
    goto LAB_0009ac1e;
  }
  FUN_0009febc(local_14[2],local_40);
  local_18 = 0;
  while (iVar1 = FUN_00040112(local_20[1]), local_18 < iVar1) {
    local_24 = FUN_00040136(local_20[1],local_18);
    FUN_00043736(&local_2c,0,0,local_24);
    iVar1 = FUN_0002c2a0(local_2c);
    iVar3 = FUN_00021678(local_40);
    if (iVar1 == iVar3) break;
    local_18 = local_18 + 1;
  }
  iVar1 = FUN_00040112(local_20[1]);
  if (local_18 == iVar1) {
    local_24 = FUN_000435f6();
    if (local_24 != 0) {
      FUN_0009febc(local_24,local_40);
      iVar1 = FUN_0003ffa8(local_20[1],local_24);
      if (iVar1 != 0) goto LAB_0009aa9a;
      FUN_0004360c(local_24);
    }
  }
  else {
LAB_0009aa9a:
    if ((*(int *)(param_3 + 0xc) != 0) && (*(int *)(*(int *)(param_3 + 0xc) + 0x54) != 0)) {
      local_18 = (**(code **)(*(int *)(param_3 + 0xc) + 0x54))(param_3,5,0,local_14);
      if (local_18 == -2) {
        FUN_00020326(0x2e,0x66,0x7d,"cms_sd.c",0x18a);
        goto LAB_0009ac1e;
      }
      if (local_18 < 1) {
        FUN_00020326(0x2e,0x66,0x6f,"cms_sd.c",400);
        goto LAB_0009ac1e;
      }
    }
    if ((param_5 & 0x100) == 0) {
      if (local_14[3] == 0) {
        uVar2 = FUN_0003fc74();
        local_14[3] = uVar2;
        if (local_14[3] == 0) goto LAB_0009abf2;
      }
      if ((param_5 & 0x200) == 0) {
        local_30 = 0;
        local_18 = FUN_0009b79c(&local_30);
        if (local_18 != 0) {
          local_18 = FUN_0009b632(local_14,local_30);
        }
        FUN_0004008a(local_30,0x4360d);
        if (local_18 == 0) goto LAB_0009abf2;
      }
      if (((param_5 & 0x8000) != 0) &&
         ((iVar1 = FUN_0009a5c2(param_1,local_14), iVar1 == 0 ||
          (((param_5 & 0x4000) == 0 && (iVar1 = FUN_0009b13e(local_14), iVar1 == 0))))))
      goto LAB_0009ac1e;
    }
    if (((param_5 & 2) != 0) || (iVar1 = FUN_000a01dc(param_1,param_2), iVar1 != 0)) {
      if (local_20[5] == 0) {
        iVar1 = FUN_0003fc74();
        local_20[5] = iVar1;
      }
      if ((local_20[5] != 0) && (iVar1 = FUN_0003ffa8(local_20[5],local_14), iVar1 != 0)) {
        return local_14;
      }
    }
  }
LAB_0009abf2:
  FUN_00020326(0x2e,0x66,0x41,"cms_sd.c",0x1c6);
LAB_0009ac1e:
  if (local_14 != (undefined4 *)0x0) {
    FUN_00023c28(local_14,&DAT_000cf750);
  }
  return (undefined4 *)0x0;
}
