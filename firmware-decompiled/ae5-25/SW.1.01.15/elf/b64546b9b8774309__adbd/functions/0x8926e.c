// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000898e2、FUN_00020326、FUN_0002dd30、FUN_0002e2f2、FUN_0005f7c8，使用字符串 "bn_exp.c"，并访问全局量 LAB_0008970c，根据条件分支处理。
// 名称：FUN_0008926e
// 地址：0x8926e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0008926e(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
            int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int local_bc [32];
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;

  local_10 = 0;
  local_20 = 1;
  local_28 = 0;
  if ((*(uint *)(param_3 + 0x10) & 4) != 0) {
    uVar1 = FUN_000898e2(param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar1;
  }
  if (((int)param_4[1] < 1) || ((*(uint *)*param_4 & 1) == 0)) {
    FUN_00020326(3,0x6d,0x66,"bn_exp.c",0x18a);
    return 0;
  }
  local_2c = FUN_0002dd30(param_3);
  if (local_2c == 0) {
    uVar1 = FUN_0002e2f2(param_1,1);
    return uVar1;
  }
  FUN_0005f7c8(param_5);
  local_30 = FUN_0005f884(param_5);
  local_34 = FUN_0005f884(param_5);
  local_bc[0] = FUN_0005f884(param_5);
  if (((local_30 != 0) && (local_34 != 0)) && (local_bc[0] != 0)) {
    if (param_6 == 0) {
      local_28 = FUN_0008b964();
      if ((local_28 == 0) || (iVar2 = FUN_0008ba2e(local_28,param_4,param_5), iVar2 == 0))
      goto LAB_0008970c;
    }
    else {
      local_28 = param_6;
    }
    if ((*(int *)(param_2 + 0xc) == 0) && (iVar2 = FUN_0002e502(param_2,param_4), iVar2 < 0)) {
      local_24 = param_2;
    }
    else {
      iVar2 = FUN_0008a36a(local_bc[0],param_2,param_4,param_5);
      if (iVar2 == 0) goto LAB_0008970c;
      local_24 = local_bc[0];
    }
    if (*(int *)(local_24 + 4) == 0) {
      FUN_0002e2f2(param_1,0);
      local_10 = 1;
    }
    else {
      iVar2 = FUN_0008b47a(local_bc[0],local_24,local_28 + 4,local_28,param_5);
      if (iVar2 != 0) {
        if (local_2c < 0x2a0) {
          if (local_2c < 0xf0) {
            if (local_2c < 0x50) {
              if (local_2c < 0x18) {
                local_38 = 1;
              }
              else {
                local_38 = 3;
              }
            }
            else {
              local_38 = 4;
            }
          }
          else {
            local_38 = 5;
          }
        }
        else {
          local_38 = 6;
        }
        if (1 < local_38) {
          iVar2 = FUN_0008b47a(local_30,local_bc[0],local_bc[0],local_28,param_5);
          if (iVar2 == 0) goto LAB_0008970c;
          local_3c = 1 << (local_38 - 1 & 0xff);
          for (local_c = 1; local_c < local_3c; local_c = local_c + 1) {
            iVar2 = FUN_0005f884(param_5);
            local_bc[local_c] = iVar2;
            if ((local_bc[local_c] == 0) ||
               (iVar2 = FUN_0008b47a(local_bc[local_c],local_bc[local_c + -1],local_30,local_28,
                                     param_5), iVar2 == 0)) goto LAB_0008970c;
          }
        }
        local_20 = 1;
        local_1c = 0;
        local_14 = local_2c + -1;
        local_18 = 0;
        uVar1 = FUN_0002dc4c();
        iVar2 = FUN_0008b47a(local_34,uVar1,local_28 + 4,local_28,param_5);
        if (iVar2 != 0) {
          do {
            while (iVar2 = FUN_0002e7f2(param_3,local_14), iVar2 == 0) {
              if ((local_20 == 0) &&
                 (iVar2 = FUN_0008b47a(local_34,local_34,local_34,local_28,param_5), iVar2 == 0))
              goto LAB_0008970c;
              if (local_14 == 0) goto LAB_000896be;
              local_14 = local_14 + -1;
            }
            local_3c = local_14;
            local_1c = 1;
            local_18 = 0;
            for (local_c = 1; (local_c < (int)local_38 && (-1 < local_14 - local_c));
                local_c = local_c + 1) {
              iVar2 = FUN_0002e7f2(param_3,local_14 - local_c);
              if (iVar2 != 0) {
                local_1c = local_1c << (local_c - local_18 & 0xffU) | 1;
                local_18 = local_c;
              }
            }
            local_3c = local_18 + 1;
            if (local_20 == 0) {
              for (local_c = 0; local_c < local_3c; local_c = local_c + 1) {
                iVar2 = FUN_0008b47a(local_34,local_34,local_34,local_28,param_5);
                if (iVar2 == 0) goto LAB_0008970c;
              }
            }
            iVar2 = FUN_0008b47a(local_34,local_34,local_bc[(int)local_1c >> 1],local_28,param_5);
            if (iVar2 == 0) goto LAB_0008970c;
            local_14 = local_14 - (local_18 + 1);
            local_1c = 0;
            local_20 = 0;
          } while (-1 < local_14);
LAB_000896be:
          iVar2 = FUN_0008b914(param_1,local_34,local_28,param_5);
          if (iVar2 != 0) {
            local_10 = 1;
          }
        }
      }
    }
  }
LAB_0008970c:
  if ((param_6 == 0) && (local_28 != 0)) {
    FUN_0008b9e6(local_28);
  }
  FUN_0005f82e(param_5);
  return local_10;
}
