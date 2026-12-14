// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c、FUN_0008ea40、FUN_0008e98c、FUN_0008eb7c，操作全局量 LAB_0008ee8c、LAB_0008ef68，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00090c30
// 地址：0x90c30
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00090c30(int param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  uint local_44;
  uint local_3c;
  int local_38;
  undefined4 local_2c [2];

  if (param_1 == 0) {
    return 0;
  }
  puVar1 = (uint *)(param_1 + 4);
  local_2c[0] = 0;
  if (puVar1 == (uint *)0x0) {
    return 0;
  }
  local_44 = *puVar1;
  if (param_2 == (uint *)0x0) {
    if (local_44 == 0) {
      uVar2 = *(uint *)(param_1 + 0x1c);
      iVar12 = 4;
    }
    else {
      if (*(int *)(param_1 + 8) == 0) {
        iVar12 = 3;
        iVar5 = 2;
      }
      else {
        iVar12 = 6;
        iVar5 = 5;
      }
      if (*(int *)(param_1 + 0x10) == 0) {
        iVar3 = *(int *)(param_1 + 0x18);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x18);
        iVar12 = iVar5 + 4;
      }
      local_44 = (uint)(iVar3 != 0);
      uVar2 = *(uint *)(param_1 + 0x1c);
      iVar12 = iVar12 + 4;
    }
    iVar5 = *(int *)(param_1 + 0x20);
    if (((iVar5 != 2) && (iVar5 != 4)) && (iVar5 == 1)) goto switchD_0008ef8e_caseD_1;
    goto LAB_0008ee8c;
  }
  uVar2 = param_2[1];
  uVar10 = uVar2 + 1;
  if (uVar10 < 0x20) {
    param_2[1] = uVar10;
    uVar11 = local_44 & 1 | *param_2 << 1;
    *param_2 = uVar11;
    if (local_44 == 0) goto LAB_0008ef68;
LAB_0008ee04:
    uVar2 = uVar10 + 1;
    uVar4 = *(uint *)(param_1 + 8);
    if (uVar2 < 0x20) {
      param_2[1] = uVar2;
      uVar7 = uVar4 & 1 | uVar11 << 1;
      *param_2 = uVar7;
    }
    else {
      uVar7 = uVar4 & 1;
      uVar2 = uVar10 - 0x1f;
      FUN_00099f5c(param_2 + 2,uVar7 >> (uVar2 & 0xff) | uVar11 << (0x20 - uVar10 & 0xff),0x20);
      uVar4 = *(uint *)(param_1 + 8);
      *param_2 = uVar7;
      param_2[1] = uVar2;
    }
    if (uVar4 == 0) {
      uVar10 = *(uint *)(param_1 + 0x10);
      iVar12 = 3;
      iVar5 = 2;
    }
    else {
      uVar11 = uVar2 + 3;
      uVar10 = *(uint *)(param_1 + 0xc);
      if (uVar11 < 0x20) {
        param_2[1] = uVar11;
        uVar7 = uVar10 & 7 | uVar7 << 3;
        *param_2 = uVar7;
      }
      else {
        uVar11 = uVar2 - 0x1d;
        uVar2 = uVar7 << (0x20 - uVar2 & 0xff);
        uVar7 = uVar10 & 7;
        FUN_00099f5c(param_2 + 2,uVar7 >> (uVar11 & 0xff) | uVar2,0x20);
        *param_2 = uVar7;
        param_2[1] = uVar11;
      }
      uVar10 = *(uint *)(param_1 + 0x10);
      iVar12 = 6;
      iVar5 = 5;
      uVar2 = uVar11;
    }
    uVar11 = uVar2 + 1;
    if (uVar11 < 0x20) {
      param_2[1] = uVar11;
      local_3c = uVar10 & 1 | uVar7 << 1;
      *param_2 = local_3c;
    }
    else {
      local_3c = uVar10 & 1;
      uVar11 = uVar2 - 0x1f;
      FUN_00099f5c(param_2 + 2,local_3c >> (uVar11 & 0xff) | uVar7 << (0x20 - uVar2 & 0xff),0x20);
      uVar10 = *(uint *)(param_1 + 0x10);
      *param_2 = local_3c;
      param_2[1] = uVar11;
    }
    if (uVar10 == 0) {
      iVar3 = *(int *)(param_1 + 0x18);
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x14);
      if (uVar11 + 3 < 0x20) {
        param_2[1] = uVar11 + 3;
        *param_2 = uVar2 & 7 | local_3c << 3;
      }
      else {
        uVar2 = uVar2 & 7;
        FUN_00099f5c(param_2 + 2,
                     uVar2 >> (uVar11 - 0x1d & 0xff) | local_3c << (0x20 - uVar11 & 0xff),0x20);
        *param_2 = uVar2;
        param_2[1] = uVar11 - 0x1d;
      }
      iVar3 = *(int *)(param_1 + 0x18);
      iVar12 = iVar5 + 4;
      local_3c = *param_2;
      uVar11 = param_2[1];
    }
    local_44 = (uint)(iVar3 != 0);
    if (uVar11 + 1 < 0x20) {
      param_2[1] = uVar11 + 1;
      *param_2 = local_44 | local_3c << 1;
    }
    else {
      FUN_00099f5c(param_2 + 2,
                   (uint)(byte)((iVar3 != 0) >> (uVar11 - 0x1f & 0xff)) |
                   local_3c << (0x20 - uVar11 & 0xff),0x20);
      *param_2 = local_44;
      param_2[1] = uVar11 - 0x1f;
    }
    iVar12 = iVar12 + 4;
    uVar2 = *(uint *)(param_1 + 0x1c);
    uVar11 = *param_2;
    uVar10 = param_2[1];
  }
  else {
    uVar10 = uVar2 - 0x1f;
    uVar11 = local_44 & 1;
    FUN_00099f5c(param_2 + 2,uVar11 >> (uVar10 & 0xff) | *param_2 << (0x20 - uVar2 & 0xff),0x20);
    local_44 = *puVar1;
    *param_2 = uVar11;
    param_2[1] = uVar10;
    if (local_44 != 0) goto LAB_0008ee04;
LAB_0008ef68:
    uVar2 = *(uint *)(param_1 + 0x1c);
    iVar12 = 4;
  }
  uVar4 = uVar2 & 1;
  if (uVar10 + 1 < 0x20) {
    param_2[1] = uVar10 + 1;
    *param_2 = uVar4 | uVar11 << 1;
  }
  else {
    FUN_00099f5c(param_2 + 2,uVar4 >> (uVar10 - 0x1f & 0xff) | uVar11 << (0x20 - uVar10 & 0xff),0x20
                );
    uVar2 = *(uint *)(param_1 + 0x1c);
    *param_2 = uVar4;
    param_2[1] = uVar10 - 0x1f;
  }
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 1:
switchD_0008ef8e_caseD_1:
    uVar10 = (uint)(uVar2 == 0);
    goto LAB_0008f1da;
  case 2:
    if (uVar2 == 0) {
      uVar10 = 2;
    }
    else {
      uVar10 = 1;
    }
LAB_0008f1da:
    if (param_2 != (uint *)0x0) break;
    goto LAB_0008ee8c;
  case 3:
    uVar10 = 2;
    break;
  case 4:
    uVar10 = 3;
    break;
  default:
    uVar10 = 0;
  }
  uVar11 = param_2[1];
  if (uVar11 + 2 < 0x20) {
    param_2[1] = uVar11 + 2;
    *param_2 = uVar10 | *param_2 << 2;
  }
  else {
    FUN_00099f5c(param_2 + 2,uVar10 >> (uVar11 - 0x1e & 0xff) | *param_2 << (0x20 - uVar11 & 0xff),
                 0x20);
    uVar2 = *(uint *)(param_1 + 0x1c);
    *param_2 = uVar10;
    param_2[1] = uVar11 - 0x1e;
  }
LAB_0008ee8c:
  if (uVar2 == 1) {
    iVar5 = *(int *)(param_1 + 0x20);
    if (iVar5 < 1) {
      if (*(int *)(param_1 + 8) == 1) goto LAB_0008eea6;
    }
    else {
      iVar3 = 0;
      do {
        if (param_2 != (uint *)0x0) {
          uVar2 = param_2[1];
          uVar10 = *(uint *)(param_1 + 0x24 + iVar3 * 4) & 0x1f;
          if (uVar2 + 5 < 0x20) {
            param_2[1] = uVar2 + 5;
            *param_2 = uVar10 | *param_2 << 5;
          }
          else {
            FUN_00099f5c(param_2 + 2,
                         *param_2 << (0x20 - uVar2 & 0xff) | uVar10 >> (uVar2 - 0x1b & 0xff));
            iVar5 = *(int *)(param_1 + 0x20);
            *param_2 = uVar10;
            param_2[1] = uVar2 - 0x1b;
          }
        }
        iVar3 = iVar3 + 1;
        iVar12 = iVar12 + 5;
      } while (iVar3 < iVar5);
      if (*(int *)(param_1 + 8) == 1) goto LAB_0008f034;
    }
LAB_0008ee9c:
    if (*(int *)(param_1 + 0x10) == 1) {
LAB_0008f0e0:
      if (0 < *(int *)(param_1 + 0x20)) {
        iVar9 = 0;
        iVar5 = param_1 + 0x1e4;
        iVar3 = param_1 + 0x324;
        puVar13 = (uint *)(param_1 + 0x1d4);
        do {
          iVar8 = iVar5;
          uVar2 = *puVar13;
          if (param_2 != (uint *)0x0) {
            uVar10 = param_2[1];
            uVar11 = uVar2 & 1;
            if (uVar10 + 1 < 0x20) {
              param_2[1] = uVar10 + 1;
              *param_2 = uVar11 | *param_2 << 1;
            }
            else {
              FUN_00099f5c(param_2 + 2,
                           *param_2 << (0x20 - uVar10 & 0xff) | uVar11 >> (uVar10 - 0x1f & 0xff));
              uVar2 = *puVar13;
              *param_2 = uVar11;
              param_2[1] = uVar10 - 0x1f;
            }
          }
          if (*(int *)(param_1 + 0x14) == 1) {
            uVar6 = 0x14;
          }
          else if (*(int *)(param_1 + 0x14) == 4) {
            uVar6 = 0x14;
          }
          else {
            uVar6 = 10;
          }
          iVar9 = iVar9 + 1;
          iVar5 = FUN_0008ea40(param_2,iVar8,iVar3,uVar6,uVar2,local_2c);
          iVar12 = iVar12 + 1 + iVar5;
          iVar5 = iVar8 + 0x50;
          iVar3 = iVar8;
          puVar13 = puVar13 + 1;
        } while (iVar9 < *(int *)(param_1 + 0x20));
      }
    }
  }
  else {
    if (*(int *)(param_1 + 8) != 1) goto LAB_0008ee9c;
LAB_0008f034:
    if (0 < *(int *)(param_1 + 0x20)) {
      local_38 = 0;
      iVar5 = param_1 + 0x44;
      iVar3 = param_1 + 0x184;
      puVar13 = (uint *)(param_1 + 0x34);
      do {
        iVar9 = iVar5;
        if (param_2 != (uint *)0x0) {
          uVar2 = param_2[1];
          uVar10 = *puVar13 & 1;
          if (uVar2 + 1 < 0x20) {
            param_2[1] = uVar2 + 1;
            *param_2 = uVar10 | *param_2 << 1;
          }
          else {
            FUN_00099f5c(param_2 + 2,
                         *param_2 << (0x20 - uVar2 & 0xff) | uVar10 >> (uVar2 - 0x1f & 0xff));
            *param_2 = uVar10;
            param_2[1] = uVar2 - 0x1f;
          }
        }
        iVar5 = FUN_0008e98c(param_2,iVar9,iVar3);
        local_38 = local_38 + 1;
        iVar12 = iVar12 + 1 + iVar5;
        iVar5 = iVar9 + 0x50;
        iVar3 = iVar9;
        puVar13 = puVar13 + 1;
      } while (local_38 < *(int *)(param_1 + 0x20));
      if (*(int *)(param_1 + 0x10) != 1) goto LAB_0008eea6;
      goto LAB_0008f0e0;
    }
  }
LAB_0008eea6:
  if (local_44 == 0) {
    return iVar12;
  }
  if (*(int *)(param_1 + 0x18) != 1) {
    return iVar12;
  }
  iVar5 = FUN_0008eb7c(puVar1,0);
  uVar2 = iVar5 + 9 >> 3;
  if (iVar5 + 9 < 0x78) {
    if (param_2 != (uint *)0x0) {
      uVar11 = param_2[1];
      uVar10 = uVar11 + 4;
      if (uVar10 < 0x20) {
        iVar5 = 4;
        param_2[1] = uVar10;
        uVar2 = uVar2 & 0xf | *param_2 << 4;
        *param_2 = uVar2;
      }
      else {
        uVar10 = uVar11 - 0x1c;
        uVar2 = uVar2 & 0xf;
        iVar5 = 4;
        FUN_00099f5c(param_2 + 2,uVar2 >> (uVar10 & 0xff) | *param_2 << (0x20 - uVar11 & 0xff),0x20)
        ;
        *param_2 = uVar2;
        param_2[1] = uVar10;
      }
      goto LAB_0008eefc;
    }
    iVar5 = 4;
LAB_0008f42c:
    iVar3 = FUN_0008eb7c(puVar1,0);
    uVar10 = iVar3 + 2;
    uVar2 = uVar10 & 7;
    if (uVar2 == 0) goto LAB_0008ef3e;
    if (-1 < (int)-uVar10) {
      uVar2 = -(-uVar10 & 7);
    }
    uVar2 = 8 - uVar2;
  }
  else {
    if (param_2 == (uint *)0x0) {
      iVar5 = 0xc;
      goto LAB_0008f42c;
    }
    uVar10 = param_2[1];
    uVar11 = uVar10 + 4;
    if (uVar11 < 0x20) {
      param_2[1] = uVar11;
      uVar4 = *param_2 << 4 | 0xf;
      *param_2 = uVar4;
    }
    else {
      uVar11 = uVar10 - 0x1c;
      uVar4 = 0xf;
      FUN_00099f5c(param_2 + 2,0xfU >> (uVar11 & 0xff) | *param_2 << (0x20 - uVar10 & 0xff),0x20);
      *param_2 = 0xf;
      param_2[1] = uVar11;
    }
    uVar10 = uVar11 + 8;
    if (uVar10 < 0x20) {
      iVar5 = 0xc;
      param_2[1] = uVar10;
      uVar2 = uVar2 - 0xf & 0xff | uVar4 << 8;
      *param_2 = uVar2;
    }
    else {
      uVar10 = uVar11 - 0x18;
      uVar2 = uVar2 - 0xf & 0xff;
      iVar5 = 0xc;
      FUN_00099f5c(param_2 + 2,uVar2 >> (uVar10 & 0xff) | uVar4 << (0x20 - uVar11 & 0xff),0x20);
      *param_2 = uVar2;
      param_2[1] = uVar10;
    }
LAB_0008eefc:
    if (uVar10 + 2 < 0x20) {
      *param_2 = uVar2 << 2;
      param_2[1] = uVar10 + 2;
    }
    else {
      FUN_00099f5c(param_2 + 2,uVar2 << (0x20 - uVar10 & 0xff),0x20);
      *param_2 = 0;
      param_2[1] = uVar10 - 0x1e;
    }
    iVar3 = FUN_0008eb7c(puVar1,param_2);
    uVar10 = iVar3 + 2;
    uVar2 = uVar10 & 7;
    if (uVar2 == 0) goto LAB_0008ef3e;
    uVar11 = param_2[1];
    if (-1 < (int)-uVar10) {
      uVar2 = -(-uVar10 & 7);
    }
    uVar2 = 8 - uVar2;
    if (uVar11 + uVar2 < 0x20) {
      param_2[1] = uVar11 + uVar2;
      *param_2 = *param_2 << (uVar2 & 0xff);
    }
    else {
      iVar3 = 0;
      if (uVar11 != 0) {
        iVar3 = *param_2 << (0x20 - uVar11 & 0xff);
      }
      FUN_00099f5c(param_2 + 2,iVar3,0x20);
      param_2[1] = (uVar11 - 0x20) + uVar2;
      *param_2 = 0;
    }
  }
  uVar10 = uVar10 + uVar2;
LAB_0008ef3e:
  return iVar12 + uVar10 + iVar5;
}
