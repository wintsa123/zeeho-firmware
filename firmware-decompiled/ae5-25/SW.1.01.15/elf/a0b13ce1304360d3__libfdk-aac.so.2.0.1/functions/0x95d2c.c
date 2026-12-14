// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a90b0、FUN_000a4688、LZCOUNT，操作全局量 DAT_000d1448、DAT_000d13c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00095d2c
// 地址：0x95d2c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00095d2c(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined4 *in_r12;
  bool bVar12;
  uint local_4c;
  int local_34;
  int local_30;
  int local_2c [2];

  *(undefined4 *)(param_1 + 0x8c) = 2;
  if (-2 < param_2) {
    in_r12 = (undefined4 *)(param_1 + param_2 * 4);
  }
  *(int *)(param_1 + 0x88) = param_2;
  if (-2 < param_2) {
    puVar2 = (undefined4 *)(param_1 + -4);
    do {
      bVar12 = in_r12 != puVar2;
      puVar2[0xeb] = 0;
      puVar2[0xa7] = 0;
      puVar2[0x12f] = 0;
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
    } while (bVar12);
  }
  iVar3 = FUN_000a90b0(0x34bc,param_3);
  if (param_4 <= iVar3) {
    iVar3 = param_4;
  }
  *(int *)(param_1 + 0x94) = iVar3;
  if (iVar3 + -4 <= param_5) {
    param_5 = iVar3 + -4;
  }
  *(int *)(param_1 + 0x90) = param_5;
  local_4c = FUN_000a4688(0x18aa86,param_3);
  uVar5 = local_2c[0] + 0x18;
  iVar3 = LZCOUNT(local_4c ^ (int)local_4c >> 0x1f);
  if ((int)uVar5 < 0) {
    uVar5 = 7 - (local_2c[0] + 0x1f);
    if ((int)uVar5 < 0x20 - iVar3) {
      local_4c = (int)local_4c >> (uVar5 & 0xff);
      if ((int)local_4c < -0x7fffffff) {
        local_4c = 0x80000001;
      }
    }
    else {
      local_4c = 0;
    }
  }
  else if ((int)uVar5 < iVar3) {
    local_4c = local_4c << (uVar5 & 0xff);
    if ((int)local_4c < -0x7fffffff) {
      local_4c = 0x80000001;
    }
  }
  else if ((int)local_4c < 1) {
    local_4c = 0x80000001;
  }
  else {
    local_4c = 0x7fffffff;
  }
  local_34 = -0x7fffffff;
  piVar11 = (int *)(param_1 + 0x94);
  uVar5 = local_4c;
  do {
    while( true ) {
      iVar3 = (uVar5 & 0xfe000000) + 0x2000000;
      if (iVar3 < 1) {
        uVar9 = -(iVar3 >> 0x19);
      }
      else {
        uVar9 = 0x1f - (iVar3 >> 0x19);
      }
      iVar8 = 0x40000000;
      if (iVar3 < -0x3e000000) {
        iVar8 = 0;
      }
      if (0x1e < (int)uVar9) {
        uVar9 = 0x1f;
      }
      uVar9 = (uint)((int)((ulonglong)
                           ((longlong)
                            ((int)((ulonglong)((longlong)iVar8 * 0x40000000) >> 0x20) << 1) *
                           0x40000000) >> 0x20) << 4) >> (uVar9 & 0xff);
      if ((int)uVar9 < 0xb505 && (iVar3 != 0 && iVar3 < 0x3e000000)) break;
      piVar1 = piVar11 + 1;
      *piVar1 = 0;
      piVar11[0x41] = 0;
      piVar11 = piVar1;
      if ((int *)(param_1 + 0x194) == piVar1) {
        return 0;
      }
    }
    uVar7 = uVar5 - iVar3;
    iVar3 = uVar9 * uVar9;
    if ((int)uVar7 < 1) {
      uVar9 = -((int)uVar7 >> 0x19);
    }
    else {
      uVar9 = 0x1f - ((int)uVar7 >> 0x19);
    }
    uVar6 = 0x7fffffff;
    if (uVar7 != 0 && (int)uVar7 < 0x3e000000) {
      if (0x1e < (int)uVar9) {
        uVar9 = 0x1f;
      }
      uVar6 = (uint)((int)((ulonglong)
                           ((longlong)
                            ((int)((ulonglong)
                                   ((longlong)
                                    (int)((&DAT_000d1448)[(uVar7 & 0x1ffffff) >> 0x14] *
                                         (uint)(-0x3e000001 < (int)uVar7)) *
                                   (longlong)(int)(&DAT_000d13c8)[(uVar7 & 0xfffff) >> 0xf]) >> 0x20
                                  ) << 1) *
                           (longlong)
                           ((int)((ulonglong)((longlong)(short)((ushort)uVar7 & 0x3ff) * 0x16302f)
                                 >> 0x10) + (&DAT_000d1348)[(uVar7 & 0x7fff) >> 10])) >> 0x20) << 4)
              >> (uVar9 & 0xff);
    }
    uVar4 = FUN_000a4688(uVar6,uVar6,&local_30);
    iVar8 = local_30;
    iVar10 = 0x1f - local_30;
    if (iVar3 != 0) {
      iVar10 = iVar10 - (LZCOUNT(iVar3) + -1);
    }
    uVar9 = FUN_000a4688(iVar3,uVar4,local_2c);
    iVar8 = iVar8 + local_2c[0] + 0x1f;
    iVar3 = LZCOUNT(uVar9 ^ (int)uVar9 >> 0x1f);
    uVar7 = iVar8 - iVar10;
    if ((int)uVar7 < 0) {
      uVar7 = iVar10 - iVar8;
      if ((int)uVar7 < 0x20 - iVar3) {
        iVar3 = (int)uVar9 >> (uVar7 & 0xff);
        if (iVar3 < -0x7fffffff) {
          iVar3 = local_34;
        }
      }
      else {
        iVar3 = 0;
      }
    }
    else if ((int)uVar7 < iVar3) {
      iVar3 = uVar9 << (uVar7 & 0xff);
      if (iVar3 < -0x7fffffff) {
        iVar3 = local_34;
      }
    }
    else if ((int)uVar9 < 1) {
      iVar3 = local_34;
    }
    else {
      iVar3 = 0x7fffffff;
    }
    piVar1 = piVar11 + 1;
    *piVar1 = iVar3;
    piVar11[0x41] = iVar10;
    uVar5 = uVar5 + local_4c;
    piVar11 = piVar1;
  } while ((int *)(param_1 + 0x194) != piVar1);
  return 0;
}
