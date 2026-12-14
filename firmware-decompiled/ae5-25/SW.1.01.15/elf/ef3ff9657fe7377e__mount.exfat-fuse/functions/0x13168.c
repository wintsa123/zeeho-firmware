// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00012684、calloc、FUN_000126dc、bitmap、free，使用字符串 "directory is not cached"，并访问全局量 LAB_00013340，根据条件分支处理。
// 名称：FUN_00013168
// 地址：0x13168
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_00013168(int param_1,int param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  void *__ptr;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  longlong lVar10;
  uint local_40 [2];
  uint *local_38;
  int local_34;
  uint *local_30;
  uint local_2c;

  local_30 = param_3;
  local_2c = param_4;
  if (-1 < (int)((uint)*(byte *)(param_2 + 0x2f) << 0x1e)) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("directory is not cached");
  }
  uVar4 = *(uint *)(param_2 + 0x30) >> 5 | *(uint *)(param_2 + 0x34) << 0x1b;
  __ptr = calloc(uVar4 + 0x1f >> 3 & 0xfffffffc |
                 ((*(uint *)(param_2 + 0x34) >> 5) + (uint)(0xffffffe0 < uVar4)) * 0x20000000,4);
  if (__ptr == (void *)0x0) {
    FUN_000126dc("failed to allocate directory bitmap (%llu)");
    return -0xc;
  }
  for (iVar3 = *(int *)(param_2 + 4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
    uVar4 = *(uint *)(iVar3 + 0x20);
    iVar7 = *(int *)(iVar3 + 0x24);
    if (iVar7 < 0) {
      bVar9 = 0xffffffe0 < uVar4;
      uVar4 = uVar4 + 0x1f;
      iVar7 = iVar7 + (uint)bVar9;
    }
    bVar1 = *(byte *)(iVar3 + 0x2e);
    uVar2 = uVar4 >> 5 | iVar7 << 0x1b;
    iVar7 = iVar7 >> 5;
    uVar4 = uVar2;
    do {
      uVar5 = uVar4;
      iVar8 = iVar7;
      if (iVar7 < 0) {
        uVar5 = uVar4 + 0x1f;
        iVar8 = iVar7 + (uint)(0xffffffe0 < uVar4);
      }
      iVar8 = (uVar5 >> 5 | iVar8 << 0x1b) * 4;
      uVar5 = uVar4 & 0x1f;
      if (iVar7 < 0) {
        uVar5 = (uVar5 - 1 | 0xffffffe0) + 1;
      }
      bVar9 = 0xfffffffe < uVar4;
      uVar4 = uVar4 + 1;
      iVar7 = iVar7 + (uint)bVar9;
      *(uint *)((int)__ptr + iVar8) = *(uint *)((int)__ptr + iVar8) | 1 << (uVar5 & 0xff);
    } while (uVar4 - uVar2 < bVar1 + 1);
  }
  local_34 = (local_2c & 0x7ffffff) << 2;
  uVar4 = 0;
  uVar2 = 0;
  do {
    iVar3 = local_34;
    uVar5 = *(uint *)(param_2 + 0x30);
    uVar6 = *(uint *)(param_2 + 0x34);
    bVar9 = uVar6 >> 5 == 0;
    if (uVar6 >> 5 == 0) {
      bVar9 = (uVar5 >> 5 | uVar6 << 0x1b) <= uVar2;
    }
    if (bVar9) {
      free(__ptr);
      if (uVar4 == 0) {
        *local_30 = uVar5;
        local_30[1] = uVar6;
      }
      uVar2 = *(int *)(param_2 + 0x30) - 1;
      uVar6 = (1 << *(sbyte *)(*(int *)(param_1 + 4) + 0x6c)) <<
              *(sbyte *)(*(int *)(param_1 + 4) + 0x6d);
      uVar5 = uVar2 + uVar6;
      uVar4 = (local_2c - uVar4) * 0x20;
      lVar10 = FUN_00015138(uVar5 + uVar4,
                            *(int *)(param_2 + 0x34) + -1 + (uint)(*(int *)(param_2 + 0x30) != 0) +
                            ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar2,uVar6) +
                            (uint)CARRY4(uVar5,uVar4),uVar6,(int)uVar6 >> 0x1f);
      local_40[0] = 1;
      iVar3 = FUN_00011d64(param_1,param_2,(int)(lVar10 * (int)uVar6),
                           (int)((ulonglong)(lVar10 * (int)uVar6) >> 0x20));
      return iVar3;
    }
    if ((1 << (uVar2 & 0x1f) & *(uint *)((int)__ptr + (uVar2 >> 5) * 4)) == 0) {
      uVar5 = uVar4 + 1;
      if (uVar4 == 0) {
        *local_30 = uVar2 << 5;
        local_30[1] = uVar2 >> 0x1b;
      }
      uVar4 = uVar5;
      if (local_2c == uVar5) {
        uVar5 = local_30[1];
        iVar7 = local_34 * -2;
        if (param_2 != *(int *)(param_1 + 0xc)) {
LAB_00013340:
          free(__ptr);
          return 0;
        }
        local_40[local_34 * -2] = *local_30;
        local_40[iVar3 * -2 + 1] = uVar5;
        local_38 = local_40 + iVar7 + 2;
        iVar3 = FUN_0001311c(param_1,param_2,local_40 + iVar7 + 2,local_2c);
        uVar5 = 0;
        if (iVar3 == 0) {
          do {
            if ((char)local_38[uVar5 * 8] < '\0') {
              iVar3 = -0x16;
              break;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < local_2c);
        }
        if (iVar3 == -5) {
          local_2c = iVar3;
          free(__ptr);
          return local_2c;
        }
        if (iVar3 == 0) goto LAB_00013340;
        if (iVar3 == -0x16) {
          uVar2 = (uVar2 + 1) - local_2c;
          goto LAB_0001338c;
        }
      }
    }
    else {
LAB_0001338c:
      uVar4 = 0;
    }
    uVar2 = uVar2 + 1;
  } while( true );
}
