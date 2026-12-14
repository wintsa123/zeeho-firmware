// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、std::__throw_length_error、operator_new、operator_delete，使用字符串 "vector::_M_range_insert"，并访问全局量 LAB_0004cf30，根据条件分支处理。
// 名称：FUN_0004cdbc
// 地址：0x4cdbc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004cdbc(undefined4 *param_1,ushort *param_2,ushort *param_3,ushort *param_4)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  size_t __n;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  uint uVar9;
  size_t __n_00;
  ushort *puVar10;
  bool bVar11;

  if (param_3 == param_4) {
    return;
  }
  __n_00 = (int)param_4 - (int)param_3;
  puVar10 = (ushort *)param_1[1];
  uVar9 = (int)__n_00 >> 1;
  if (uVar9 <= (uint)(param_1[2] - (int)puVar10 >> 1)) {
    __n = (int)puVar10 - (int)param_2;
    uVar4 = (int)__n >> 1;
    if (uVar9 < uVar4) {
      puVar3 = puVar10;
      puVar2 = (ushort *)((int)puVar10 - __n_00);
      while (puVar8 = puVar3, puVar10 != puVar2) {
        puVar6 = puVar2 + 1;
        uVar1 = *puVar2;
        puVar3 = puVar8 + 1;
        puVar2 = puVar6;
        if (puVar8 != (ushort *)0x0) {
          *puVar8 = uVar1;
        }
      }
      uVar4 = (int)((int)puVar10 - __n_00) - (int)param_2;
      param_1[1] = (int)puVar10 + __n_00;
      if (uVar4 >> 1 == 0) {
        if (uVar9 == 0) {
          return;
        }
      }
      else {
        memmove((void *)((int)puVar10 - uVar4),param_2,uVar4);
        if (uVar9 == 0) {
          return;
        }
      }
      memmove(param_2,param_3,__n_00);
      return;
    }
    puVar8 = puVar10;
    puVar2 = (ushort *)((int)param_3 + __n);
    puVar3 = param_2;
    while (puVar6 = puVar8, param_4 != puVar2) {
      puVar7 = puVar2 + 1;
      uVar1 = *puVar2;
      puVar3 = (ushort *)(uint)uVar1;
      puVar8 = puVar6 + 1;
      puVar2 = puVar7;
      if (puVar6 != (ushort *)0x0) {
        *puVar6 = uVar1;
      }
    }
    bVar11 = puVar10 != param_2;
    puVar2 = puVar10 + (uVar9 - uVar4);
    if (bVar11) {
      puVar3 = param_2;
    }
    param_1[1] = puVar2;
    puVar8 = puVar2;
    while (bVar11) {
      if (puVar8 != (ushort *)0x0) {
        *puVar8 = *puVar3;
      }
      bVar11 = puVar10 != puVar3 + 1;
      puVar8 = puVar8 + 1;
      puVar3 = puVar3 + 1;
    }
    param_1[1] = (int)puVar2 + __n;
    if (uVar4 == 0) {
      return;
    }
    memmove(param_2,param_3,__n);
    return;
  }
  puVar2 = (ushort *)*param_1;
  uVar4 = (int)puVar10 - (int)puVar2 >> 1;
  if (0x7fffffff - uVar4 < uVar9) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  if (uVar9 < uVar4) {
    uVar9 = uVar4 * 2;
  }
  else {
    uVar9 = uVar4 + uVar9;
  }
  if (uVar9 < uVar4 || (int)uVar9 < 0) {
    uVar9 = 0xfffffffe;
  }
  else {
    if (uVar9 == 0) {
      uVar9 = 0;
      puVar3 = (ushort *)0x0;
      goto LAB_0004cf30;
    }
    uVar9 = uVar9 << 1;
  }
  puVar3 = operator_new(uVar9);
  puVar2 = (ushort *)*param_1;
  puVar10 = (ushort *)param_1[1];
LAB_0004cf30:
  if (puVar2 == param_2) {
    puVar8 = puVar3;
  }
  else {
    puVar8 = puVar2;
    puVar6 = puVar3;
    do {
      puVar7 = puVar8 + 1;
      if (puVar6 != (ushort *)0x0) {
        *puVar6 = *puVar8;
      }
      puVar8 = puVar7;
      puVar6 = puVar6 + 1;
    } while (param_2 != puVar7);
    puVar8 = (ushort *)((int)puVar3 + ((int)param_2 - (int)(puVar2 + 1) & 0xfffffffeU) + 2);
  }
  puVar6 = param_3;
  puVar7 = puVar8;
  do {
    puVar5 = puVar6 + 1;
    if (puVar7 != (ushort *)0x0) {
      *puVar7 = *puVar6;
    }
    puVar6 = puVar5;
    puVar7 = puVar7 + 1;
  } while (param_4 != puVar5);
  puVar8 = (ushort *)((int)puVar8 + ((int)param_4 - (int)(param_3 + 1) & 0xfffffffeU) + 2);
  if (param_2 != puVar10) {
    puVar6 = param_2;
    puVar7 = puVar8;
    do {
      puVar5 = puVar6 + 1;
      if (puVar7 != (ushort *)0x0) {
        *puVar7 = *puVar6;
      }
      puVar6 = puVar5;
      puVar7 = puVar7 + 1;
    } while (puVar10 != puVar5);
    puVar8 = (ushort *)((int)puVar8 + ((int)puVar10 - (int)(param_2 + 1) & 0xfffffffeU) + 2);
  }
  if (puVar2 != (ushort *)0x0) {
    operator_delete(puVar2);
  }
  *param_1 = puVar3;
  param_1[1] = puVar8;
  param_1[2] = (int)puVar3 + uVar9;
  return;
}
