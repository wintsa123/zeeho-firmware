// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00099f5c、FUN_00070058、CONCAT24、FUN_00070268，操作全局量 DAT_000be350、DAT_000be34c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00070c9c
// 地址：0x70c9c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00070c9c(uint *param_1,uint param_2,uint param_3,undefined4 param_4,int param_5,int param_6
                 ,ushort param_7,short *param_8,short param_9)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  uint uVar9;
  undefined2 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint unaff_r8;
  uint uVar14;
  uint local_c0;
  uint local_b8;
  uint local_b4;
  int local_ac;
  undefined8 local_a4;
  undefined8 local_9c;
  longlong local_94;
  undefined2 auStack_8c [2];
  undefined1 auStack_88 [92];

  local_c0 = (uint)(short)param_7;
  local_a4 = 0;
  memset(auStack_8c,0,0x5c);
  local_9c = 0;
  if (param_5 == 1) {
    unaff_r8 = param_2 + 4;
  }
  local_94 = 0;
  if (param_5 != 1) {
    unaff_r8 = param_2;
  }
  if ((param_3 == 0) || (param_6 != 1)) {
    local_b4 = param_3;
  }
  else {
    local_b4 = param_3 + 4;
  }
  uVar14 = (int)param_9 >> 4;
  uVar4 = (ushort)param_6;
  if (param_1 != (uint *)0x0) {
    uVar7 = param_1[1];
    if (uVar7 + 1 < 0x20) {
      param_1[1] = uVar7 + 1;
      *param_1 = uVar14 & 1 | *param_1 << 1;
    }
    else {
      FUN_00099f5c(param_1 + 2,
                   *param_1 << (0x20 - uVar7 & 0xff) | (uVar14 & 1) >> (uVar7 - 0x1f & 0xff),0x20);
      *param_1 = uVar14 & 1;
      param_1[1] = uVar7 - 0x1f;
    }
  }
  if (uVar14 == 0) {
    FUN_00070058(param_1,param_4,param_5,unaff_r8,local_c0,(int)(short)((ushort)param_5 ^ 1));
    if (param_3 != 0) {
      FUN_00070058(param_1,param_4,param_6,local_b4,local_c0,(int)(short)(uVar4 ^ 1));
      return;
    }
  }
  else if (uVar14 == 1) {
    uVar14 = (int)param_9 & 0xf;
    local_a4._4_4_ = (undefined4)(local_a4 >> 0x20);
    if (uVar14 == 0) {
      if (param_5 == 0) {
        unaff_r8 = unaff_r8 + 2;
        uVar3 = param_7 - 1;
        local_9c = (ulonglong)param_2;
        uVar14 = (uint)(short)uVar3;
      }
      else {
        uVar14 = local_c0;
        uVar3 = param_7;
      }
      if ((uVar3 & 1) != 0) {
        uVar14 = (uint)(short)(uVar3 - 1);
      }
      if (0 < (int)(uVar14 - 1)) {
        uVar7 = 0;
        uVar9 = 0;
        do {
          uVar2 = *(undefined2 *)(unaff_r8 + 2 + uVar9 * 2);
          uVar12 = uVar9 + 2 & 0xffff;
          auStack_8c[uVar7 * 2] = *(undefined2 *)(unaff_r8 + uVar9 * 2);
          auStack_8c[uVar7 * 2 + 1] = uVar2;
          uVar7 = uVar12;
          uVar9 = uVar9 + 2;
        } while ((int)uVar12 < (int)(uVar14 - 1));
      }
      local_a4 = CONCAT44(local_a4._4_4_,param_5) & 0xffffffff0000ffff;
      if (param_3 == 0) {
        local_b8 = 0;
        local_ac = 0;
      }
      else {
        if (param_6 == 0) {
          param_7 = param_7 - 1;
          local_b4 = local_b4 + 2;
          local_94 = (ulonglong)param_3 << 0x20;
          local_c0 = (uint)(short)param_7;
        }
        local_b8 = local_c0 & 1;
        if ((int)local_c0 < 0) {
          local_b8 = -local_b8;
        }
        if ((int)((uint)param_7 << 0x1f) < 0) {
          local_c0 = (uint)(short)(param_7 - 1);
        }
        if (0 < (int)(local_c0 - 1)) {
          uVar9 = 0;
          uVar7 = 0;
          do {
            iVar11 = uVar9 * 2;
            iVar6 = uVar7 + 1;
            uVar2 = *(undefined2 *)(local_b4 + 2 + uVar9 * 2);
            uVar9 = uVar9 + 2;
            uVar7 = uVar9 & 0xffff;
            auStack_8c[iVar6 * 2] = *(undefined2 *)(local_b4 + iVar11);
            auStack_8c[iVar6 * 2 + 1] = uVar2;
          } while ((int)uVar7 < (int)(local_c0 - 1));
        }
        local_ac = (int)(short)uVar4;
        local_a4 = (ulonglong)CONCAT24(uVar4,(undefined4)local_a4);
      }
      iVar11 = (int)*param_8;
      bVar1 = (&DAT_000be350)[iVar11];
      uVar7 = (uint)(byte)(&DAT_000be34c)[iVar11];
      if (param_1 != (uint *)0x0) {
        uVar12 = param_1[1];
        uVar9 = (&DAT_000c5e24)[uVar7];
        if (uVar7 + uVar12 < 0x20) {
          param_1[1] = uVar7 + uVar12;
          *param_1 = *param_1 << uVar7 | uVar9 & bVar1;
        }
        else {
          uVar9 = bVar1 & uVar9;
          uVar7 = (uVar12 - 0x20) + uVar7;
          uVar13 = 0;
          if (uVar12 != 0) {
            uVar13 = *param_1 << (0x20 - uVar12 & 0xff);
          }
          FUN_00099f5c(param_1 + 2,uVar9 >> (uVar7 & 0xff) | uVar13,0x20);
          iVar11 = (int)*param_8;
          *param_1 = uVar9;
          param_1[1] = uVar7;
        }
      }
      FUN_00070268(param_1,param_4,&local_a4,iVar11,auStack_8c,uVar14,2,&local_9c);
      if ((uVar3 & 1) != 0) {
        FUN_00070058(param_1,param_4,param_5,unaff_r8 + uVar14 * 2,1,0);
      }
      if (param_3 != 0) {
        iVar11 = (int)param_8[1];
        bVar1 = (&DAT_000be350)[iVar11];
        uVar14 = (uint)(byte)(&DAT_000be34c)[iVar11];
        if (param_1 != (uint *)0x0) {
          uVar7 = param_1[1];
          uVar9 = (&DAT_000c5e24)[uVar14];
          if (uVar14 + uVar7 < 0x20) {
            param_1[1] = uVar14 + uVar7;
            *param_1 = bVar1 & uVar9 | *param_1 << uVar14;
          }
          else {
            uVar9 = bVar1 & uVar9;
            uVar14 = (uVar7 - 0x20) + uVar14;
            uVar12 = 0;
            if (uVar7 != 0) {
              uVar12 = *param_1 << (0x20 - uVar7 & 0xff);
            }
            FUN_00099f5c(param_1 + 2,uVar9 >> (uVar14 & 0xff) | uVar12,0x20);
            iVar11 = (int)param_8[1];
            *param_1 = uVar9;
            param_1[1] = uVar14;
          }
        }
        FUN_00070268(param_1,param_4,(int)&local_a4 + 4,iVar11,auStack_88,local_c0,2,&local_94);
        if (local_b8 != 0) {
          FUN_00070058(param_1,param_4,local_ac,local_b4 + local_c0 * 2,1,0);
        }
      }
    }
    else if (uVar14 == 1) {
      if (param_6 != 1 || param_5 != 1) {
        unaff_r8 = unaff_r8 + 2;
        local_b4 = local_b4 + 2;
        local_9c = CONCAT44(param_3,param_2);
        local_c0 = (uint)(short)(param_7 - 1);
      }
      if (0 < (int)local_c0) {
        puVar8 = (undefined2 *)(unaff_r8 - 2);
        puVar5 = (undefined2 *)(local_b4 - 2);
        puVar10 = auStack_8c + 1;
        do {
          puVar8 = puVar8 + 1;
          puVar5 = puVar5 + 1;
          uVar2 = *puVar5;
          puVar10[-1] = *puVar8;
          *puVar10 = uVar2;
          puVar10 = puVar10 + 2;
        } while ((undefined2 *)(unaff_r8 + (local_c0 - 1 & 0xffff) * 2) != puVar8);
      }
      iVar11 = (int)*param_8;
      local_a4._0_4_ = CONCAT22(1,(ushort)param_5 | uVar4);
      bVar1 = (&DAT_000be350)[iVar11];
      uVar14 = (uint)(byte)(&DAT_000be34c)[iVar11];
      if (param_1 != (uint *)0x0) {
        uVar7 = param_1[1];
        uVar9 = (&DAT_000c5e24)[uVar14];
        if (uVar14 + uVar7 < 0x20) {
          param_1[1] = uVar14 + uVar7;
          *param_1 = uVar9 & bVar1 | *param_1 << uVar14;
        }
        else {
          uVar9 = bVar1 & uVar9;
          uVar14 = (uVar7 - 0x20) + uVar14;
          uVar12 = 0;
          if (uVar7 != 0) {
            uVar12 = *param_1 << (0x20 - uVar7 & 0xff);
          }
          FUN_00099f5c(param_1 + 2,uVar9 >> (uVar14 & 0xff) | uVar12,0x20);
          iVar11 = (int)*param_8;
          *param_1 = uVar9;
          param_1[1] = uVar14;
        }
      }
      FUN_00070268(param_1,param_4,&local_a4,iVar11,auStack_8c,local_c0,1,&local_9c);
    }
  }
  return;
}
