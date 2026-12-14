// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0008e730、FUN_0008f62a、FUN_0008e072、FUN_00020326，使用字符串 "ec_mult.c"，并访问全局量 LAB_00090920，根据条件分支处理。
// 名称：FUN_000904d8
// 地址：0x904d8
// 组件：adbd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000907be) */

undefined4 FUN_000904d8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_68;
  int *local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  int *local_30;
  int *local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  local_20 = 0;
  local_2c = (int *)0x0;
  local_34 = 0;
  FUN_0008e730(param_1 + 0x44,0x8f6a7,0x8f6d7,0x8f753);
  local_30 = (int *)FUN_0008f62a(param_1);
  if (local_30 == (int *)0x0) {
    local_34 = 0;
    goto LAB_00090920;
  }
  iVar2 = FUN_0008e072(param_1);
  local_68 = param_2;
  if (iVar2 == 0) {
    FUN_00020326(0x10,0xbc,0x71,"ec_mult.c",0x311);
  }
  else {
    if (param_2 == 0) {
      local_68 = FUN_0005f732();
      local_20 = local_68;
      if (local_68 == 0) goto LAB_000908b8;
    }
    FUN_0005f7c8(local_68);
    iVar3 = FUN_0005f884(local_68);
    if ((iVar3 != 0) && (iVar4 = FUN_0008e08a(param_1,iVar3,local_68), iVar4 != 0)) {
      if (*(int *)(iVar3 + 4) == 0) {
        FUN_00020326(0x10,0xbc,0x72,"ec_mult.c",0x323);
      }
      else {
        uVar5 = FUN_0002dd30(iVar3);
        local_28 = 4;
        if (uVar5 < 2000) {
          if (uVar5 < 800) {
            if (uVar5 < 300) {
              if (uVar5 < 0x46) {
                if (uVar5 < 0x14) {
                  uVar6 = 1;
                }
                else {
                  uVar6 = 2;
                }
              }
              else {
                uVar6 = 3;
              }
            }
            else {
              uVar6 = 4;
            }
          }
          else {
            uVar6 = 5;
          }
        }
        else {
          uVar6 = 6;
        }
        if (4 < uVar6) {
          if (uVar5 < 2000) {
            if (uVar5 < 800) {
              if (uVar5 < 300) {
                if (uVar5 < 0x46) {
                  if (uVar5 < 0x14) {
                    local_28 = 1;
                  }
                  else {
                    local_28 = 2;
                  }
                }
                else {
                  local_28 = 3;
                }
              }
              else {
                local_28 = 4;
              }
            }
            else {
              local_28 = 5;
            }
          }
          else {
            local_28 = 6;
          }
        }
        uVar5 = FUN_000acb88(uVar5 + 7,8);
        uVar6 = 1 << (local_28 - 1U & 0xff);
        uVar7 = uVar5 * uVar6;
        local_2c = (int *)FUN_00029df8((uVar7 + 1) * 4,"ec_mult.c",0x33c);
        if (local_2c == (int *)0x0) {
          FUN_00020326(0x10,0xbc,0x41,"ec_mult.c",0x33f);
        }
        else {
          local_2c[uVar7] = 0;
          for (local_24 = 0; local_24 < uVar7; local_24 = local_24 + 1) {
            iVar3 = FUN_0008e8c0(param_1);
            local_2c[local_24] = iVar3;
            if (local_2c[local_24] == 0) {
              FUN_00020326(0x10,0xbc,0x41,"ec_mult.c",0x349);
              goto LAB_000908b8;
            }
          }
          local_14 = FUN_0008e8c0(param_1);
          if ((local_14 == 0) || (local_18 = FUN_0008e8c0(param_1), local_18 == 0)) {
            FUN_00020326(0x10,0xbc,0x41,"ec_mult.c",0x350);
          }
          else {
            iVar2 = FUN_0008e9f4(local_18,iVar2);
            if (iVar2 != 0) {
              local_1c = local_2c;
              for (local_24 = 0; local_24 < uVar5; local_24 = local_24 + 1) {
                iVar2 = FUN_0008f0a0(param_1,local_14,local_18,local_68);
                if ((iVar2 == 0) || (iVar2 = FUN_0008e9f4(*local_1c,local_18), iVar2 == 0))
                goto LAB_000908b8;
                piVar1 = local_1c;
                for (local_38 = 1; local_1c = piVar1 + 1, local_38 < uVar6; local_38 = local_38 + 1)
                {
                  iVar2 = FUN_0008f00e(param_1,*local_1c,local_14,*piVar1,local_68);
                  if (iVar2 == 0) goto LAB_000908b8;
                  piVar1 = local_1c;
                }
                if (local_24 < uVar5 - 1) {
                  iVar2 = FUN_0008f0a0(param_1,local_18,local_14,local_68);
                  if (iVar2 == 0) goto LAB_000908b8;
                  for (local_3c = 2; local_3c < 8; local_3c = local_3c + 1) {
                    iVar2 = FUN_0008f0a0(param_1,local_18,local_18,local_68);
                    if (iVar2 == 0) goto LAB_000908b8;
                  }
                }
              }
              iVar2 = FUN_0008f368(param_1,uVar7,local_2c,local_68);
              if (iVar2 != 0) {
                *local_30 = param_1;
                local_30[1] = 8;
                local_30[2] = uVar5;
                local_30[3] = local_28;
                local_30[4] = (int)local_2c;
                local_2c = (int *)0x0;
                local_30[5] = uVar7;
                iVar2 = FUN_0008e620(param_1 + 0x44,local_30,0x8f6a7,0x8f6d7,0x8f753);
                if (iVar2 != 0) {
                  local_30 = (int *)0x0;
                  local_34 = 1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000908b8:
  if (local_68 != 0) {
    FUN_0005f82e(local_68);
  }
  if (local_20 != 0) {
    FUN_0005f798(local_20);
  }
  if (local_30 != (int *)0x0) {
    FUN_0008f6d6(local_30);
  }
  if (local_2c != (int *)0x0) {
    for (local_40 = local_2c; *local_40 != 0; local_40 = local_40 + 1) {
      FUN_0008e972(*local_40);
    }
    FUN_0002a054(local_2c);
  }
  if (local_14 != 0) {
    FUN_0008e972(local_14);
  }
  if (local_18 != 0) {
    FUN_0008e972(local_18);
  }
LAB_00090920:
  return local_34;
}
