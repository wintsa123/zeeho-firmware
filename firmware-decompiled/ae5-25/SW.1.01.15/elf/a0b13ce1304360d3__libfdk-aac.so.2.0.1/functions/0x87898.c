// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c、FUN_00099d74、FUN_00099df8、FUN_0009a504、FUN_0009a9b4，操作全局量 DAT_000c5e24、LAB_0008797a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00087898
// 地址：0x87898
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00087898(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *local_50;
  uint local_4c;
  int iStack_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  int local_2c;

  if (param_1 == (int *)0x0) {
    return;
  }
  param_1[2] = 0;
  if ((param_4 & 8) == 0) {
    if ((param_4 & 1) == 0) {
      iVar7 = *param_1 + param_1[1];
      iVar2 = param_1[4];
      if ((param_4 & 4) != 0) {
        iVar7 = iVar7 + 10;
      }
      uVar6 = -(iVar7 + 4U);
      uVar5 = iVar7 + 4U & 7;
      if (-1 < (int)uVar6) {
        uVar5 = -(uVar6 & 7);
      }
      uVar6 = -uVar5 & 7;
      param_1[2] = uVar6;
      if (iVar2 + uVar6 < 0x20) {
        param_1[4] = iVar2 + uVar6;
        param_1[3] = param_1[3] << uVar6;
      }
      else {
        iVar7 = 0;
        if (iVar2 != 0) {
          iVar7 = param_1[3] << (0x20U - iVar2 & 0xff);
        }
        FUN_00099f5c(param_1 + 5,iVar7,0x20);
        param_1[4] = iVar2 + -0x20 + uVar6;
        param_1[3] = 0;
      }
    }
    if ((param_4 & 4) == 0) {
      uVar6 = param_1[0xe];
    }
    else {
      iStack_48 = param_1[5];
      iStack_44 = param_1[6];
      local_40 = param_1[7];
      iStack_3c = param_1[8];
      iStack_38 = param_1[9];
      iStack_34 = param_1[10];
      local_30 = param_1[0xb];
      local_2c = param_1[0xc];
      FUN_00099d74(&iStack_48);
      local_4c = 0;
      iVar2 = *param_1 + param_1[1] + param_1[2];
      local_50 = (undefined4 *)0x0;
      local_2c = 0;
      if (iVar2 < 1) {
        uVar5 = 0;
      }
      else {
        puVar3 = &DAT_000c5e24;
        uVar5 = 0;
        iVar7 = 0;
        do {
          uVar6 = 1 - local_4c;
          uVar8 = 0;
          if (0 < (int)uVar6) {
            if (uVar6 != 0x20) {
              puVar3 = local_50;
            }
            uVar8 = 0;
            if (uVar6 != 0x20) {
              uVar8 = (int)puVar3 << (uVar6 & 0xff);
            }
            local_50 = (undefined4 *)FUN_00099df8(&iStack_48);
            local_4c = local_4c + 0x20;
          }
          local_4c = local_4c - 1;
          iVar1 = uVar5 << 0x16;
          iVar7 = iVar7 + 1;
          puVar3 = (undefined4 *)(((uint)local_50 >> (local_4c & 0xff) | uVar8) & 1);
          uVar5 = (uVar5 & 0x7fff) << 1;
          if (puVar3 != (undefined4 *)-(iVar1 >> 0x1f)) {
            uVar5 = uVar5 ^ 0x233;
          }
        } while (iVar2 != iVar7);
        uVar5 = uVar5 & 0x3ff;
      }
      iVar2 = param_1[0xe];
      uVar6 = iVar2 + 10;
      if (0x1f < uVar6) {
        uVar6 = iVar2 - 0x16;
        uVar8 = uVar5 >> (uVar6 & 0xff);
        uVar4 = param_1[0xd] << (0x20U - iVar2 & 0xff);
        goto LAB_0008797a;
      }
      param_1[0xe] = uVar6;
      param_1[0xd] = uVar5 | param_1[0xd] << 10;
    }
  }
  else {
    FUN_0009a504(param_2,param_1 + 3);
    uVar5 = FUN_0009a9b4(param_2);
    iVar2 = param_1[0xe];
    uVar6 = iVar2 + 8;
    if (0x1f < uVar6) {
      uVar6 = iVar2 - 0x18;
      uVar5 = (uVar5 ^ 0xff) & 0xff;
      uVar8 = uVar5 >> (uVar6 & 0xff);
      uVar4 = param_1[0xd] << (0x20U - iVar2 & 0xff);
LAB_0008797a:
      FUN_00099f5c(param_1 + 0xf,uVar8 | uVar4,0x20);
      iVar2 = param_1[0x16];
      param_1[0xd] = uVar5;
      param_1[0xe] = uVar6;
      goto joined_r0x0008798c;
    }
    param_1[0xe] = uVar6;
    param_1[0xd] = (uVar5 ^ 0xff) & 0xff | param_1[0xd] << 8;
  }
  iVar2 = param_1[0x16];
joined_r0x0008798c:
  if (iVar2 == 0) {
    FUN_0009a184(param_1 + 0xf,uVar6);
  }
  else if (uVar6 != 0) {
    FUN_00099f5c(param_1 + 0xf,param_1[0xd],uVar6);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return;
}
