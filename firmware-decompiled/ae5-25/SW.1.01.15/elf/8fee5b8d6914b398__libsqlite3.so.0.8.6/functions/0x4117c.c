// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、FUN_0007d5b0、FUN_0001ea14、FUN_0001ce78、FUN_000233c8，操作全局量 DAT_00099410、LAB_0004123e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004117c
// 地址：0x4117c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0004117c(int param_1,uint *param_2,int param_3,uint param_4,int param_5)

{
  longlong lVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  void *__dest;
  uint uVar12;
  void *__src;
  bool bVar13;
  uint local_2c [2];

  puVar2 = (undefined4 *)(param_1 + 0x48);
  if (param_4 != 0) {
    puVar2 = (undefined4 *)(param_1 + 0x44);
  }
  piVar11 = (int *)*puVar2;
  __src = *(void **)(param_1 + 0xd0);
  iVar3 = (**(code **)(*piVar11 + 8))
                    (piVar11,local_2c,4,*(code **)(*piVar11 + 8),*(undefined8 *)param_2);
  uVar7 = local_2c[0];
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = (**(code **)(*piVar11 + 8))
                    (piVar11,__src,*(undefined4 *)(param_1 + 0xa0),local_2c[0],*param_2 + 4,
                     param_2[1] + (uint)(0xfffffffb < *param_2));
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = *(int *)(param_1 + 0xa0);
  uVar6 = iVar3 + 4 + param_4 * 4;
  uVar4 = *param_2 + uVar6;
  uVar12 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18
  ;
  uVar6 = param_2[1] + ((int)uVar6 >> 0x1f) + (uint)CARRY4(*param_2,uVar6);
  *param_2 = uVar4;
  param_2[1] = uVar6;
  if (uVar7 == 0) {
    return 0x65;
  }
  iVar3 = FUN_0007d5b0(DAT_00099410,iVar3);
  if (iVar3 + 1U == uVar12) {
    return 0x65;
  }
  if (*(uint *)(param_1 + 0x1c) < uVar12) {
    return 0;
  }
  if (param_3 == 0) {
    if (param_4 != 0) goto LAB_0004123e;
  }
  else {
    iVar3 = FUN_0001ea14(param_3,uVar12);
    if (iVar3 != 0) {
      return 0;
    }
    if (param_4 != 0) {
LAB_0004123e:
      iVar3 = (**(code **)(*piVar11 + 8))
                        (piVar11,local_2c,4,*(code **)(*piVar11 + 8),uVar4 - 4,
                         (uVar6 - 1) + (uint)(3 < uVar4));
      if (iVar3 != 0) {
        return iVar3;
      }
      if (param_5 == 0) {
        iVar3 = *(int *)(param_1 + 0xa0);
        uVar7 = *(uint *)(param_1 + 0x34);
        while (iVar3 = iVar3 + -200, 0 < iVar3) {
          uVar7 = uVar7 + *(byte *)((int)__src + iVar3);
        }
        if ((local_2c[0] << 0x18 | (local_2c[0] >> 8 & 0xff) << 0x10 |
             (local_2c[0] >> 0x10 & 0xff) << 8 | local_2c[0] >> 0x18) != uVar7) {
          return 0x65;
        }
      }
      if (param_3 == 0) goto LAB_00041290;
    }
    iVar3 = FUN_0001ce78(param_3,uVar12);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
LAB_00041290:
  if (uVar12 == 1) {
    if (*(ushort *)(param_1 + 0x96) != (ushort)*(byte *)((int)__src + 0x14)) {
      *(ushort *)(param_1 + 0x96) = (ushort)*(byte *)((int)__src + 0x14);
    }
  }
  iVar3 = 0;
  if (*(int *)(param_1 + 0xd8) == 0) {
    local_2c[0] = FUN_000233c8(param_1 + 0xd4,uVar12);
    if (param_4 != 0) goto LAB_000412b8;
    if (local_2c[0] == 0) goto LAB_00041340;
    uVar7 = ((*(ushort *)(local_2c[0] + 0x18) ^ 8) & 0xf) >> 3;
LAB_000412c0:
    piVar11 = *(int **)(param_1 + 0x40);
    iVar9 = *piVar11;
    if (iVar9 == 0) goto joined_r0x000413b2;
LAB_000412c8:
    if (*(byte *)(param_1 + 0x11) - 1 < 3) {
      uVar7 = 0;
    }
    if (uVar7 != 0) {
      uVar7 = *(uint *)(param_1 + 0xa0);
      lVar1 = (ulonglong)(uVar12 - 1) * (ulonglong)uVar7;
      iVar3 = (**(code **)(iVar9 + 0xc))
                        (piVar11,__src,uVar7,*(code **)(iVar9 + 0xc),(int)lVar1,
                         (uVar12 - 1) * ((int)uVar7 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20));
      if (*(uint *)(param_1 + 0x24) < uVar12) {
        *(uint *)(param_1 + 0x24) = uVar12;
      }
      if (*(int *)(param_1 + 0x60) != 0) {
        FUN_00040a0c(*(int *)(param_1 + 0x60),uVar12,__src);
      }
      goto joined_r0x000413b2;
    }
    if (local_2c[0] == 0) {
      uVar7 = (param_4 ^ 1) & 1;
    }
    else {
      uVar7 = 0;
    }
    if (uVar7 == 0) goto joined_r0x000413b2;
  }
  else {
    local_2c[0] = 0;
    if (param_4 != 0) {
LAB_000412b8:
      uVar7 = 1;
      if (*(char *)(param_1 + 7) == '\0') {
        iVar9 = *(int *)(param_1 + 0x5c);
        uVar7 = param_2[1];
        bVar13 = *(uint *)(param_1 + 0x58) < *param_2;
        uVar7 = (uint)((int)((iVar9 - uVar7) - (uint)bVar13) < 0 ==
                      (SBORROW4(iVar9,uVar7) != SBORROW4(iVar9 - uVar7,(uint)bVar13)));
      }
      goto LAB_000412c0;
    }
LAB_00041340:
    piVar11 = *(int **)(param_1 + 0x40);
    uVar7 = 1;
    iVar9 = *piVar11;
    if (iVar9 != 0) goto LAB_000412c8;
  }
  *(byte *)(param_1 + 0x15) = *(byte *)(param_1 + 0x15) | 2;
  iVar3 = FUN_00042288(param_1,uVar12,local_2c,1);
  *(byte *)(param_1 + 0x15) = *(byte *)(param_1 + 0x15) & 0xfd;
  if (iVar3 != 0) {
    return iVar3;
  }
  FUN_00017c80(local_2c[0]);
  iVar3 = 0;
joined_r0x000413b2:
  if (local_2c[0] != 0) {
    __dest = *(void **)(local_2c[0] + 4);
    memcpy(__dest,__src,*(size_t *)(param_1 + 0xa0));
    (**(code **)(param_1 + 0xcc))(local_2c[0]);
    if (uVar12 == 1) {
      uVar5 = *(undefined4 *)((int)__dest + 0x1c);
      uVar8 = *(undefined4 *)((int)__dest + 0x20);
      uVar10 = *(undefined4 *)((int)__dest + 0x24);
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)((int)__dest + 0x18);
      *(undefined4 *)(param_1 + 0x74) = uVar5;
      *(undefined4 *)(param_1 + 0x78) = uVar8;
      *(undefined4 *)(param_1 + 0x7c) = uVar10;
    }
    FUN_00017c08(local_2c[0]);
  }
  return iVar3;
}
