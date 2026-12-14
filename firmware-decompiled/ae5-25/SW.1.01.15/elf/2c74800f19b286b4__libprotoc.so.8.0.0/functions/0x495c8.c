// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__throw_length_error、__cxa_begin_catch、operator_delete、__cxa_rethrow、operator_new，使用字符串 "vector::_M_realloc_insert"，并访问全局量 LAB_00049736，根据条件分支处理。
// 名称：FUN_000495c8
// 地址：0x495c8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_000495c8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *__dest;
  uint uVar4;
  void *__src;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint extraout_r1;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int unaff_r6;
  undefined4 *puVar10;
  undefined4 uVar11;
  void *unaff_r9;
  undefined4 *puVar12;
  undefined4 uVar13;
  uint local_2c;

  puVar12 = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)param_1[1];
  uVar4 = 0x7ffffff;
  uVar1 = (int)puVar9 - (int)puVar12 >> 4;
  if (uVar1 == 0x7ffffff) {
    std::__throw_length_error("vector::_M_realloc_insert");
    __cxa_begin_catch();
    if (unaff_r9 == (void *)0x0) goto LAB_00049736;
    operator_delete(unaff_r9);
    do {
      do {
        __cxa_rethrow();
LAB_00049736:
      } while (*(void **)(unaff_r6 + 4) == (void *)0x0);
      operator_delete(*(void **)(unaff_r6 + 4));
    } while( true );
  }
  if (uVar1 == 0) {
    puVar10 = (undefined4 *)((int)param_2 - (int)puVar12);
    uVar1 = 0x10;
    local_2c = 1;
  }
  else {
    local_2c = uVar1 << 1;
    if (uVar1 <= uVar1 * 2) {
      puVar10 = (undefined4 *)((int)param_2 - (int)puVar12);
      if (local_2c != 0) goto LAB_0004970c;
      puVar2 = (undefined4 *)0x0;
      goto LAB_00049612;
    }
    puVar10 = (undefined4 *)((int)param_2 - (int)puVar12);
    uVar1 = 0x7ffffff0;
    local_2c = 0x7ffffff;
  }
  while( true ) {
    puVar2 = operator_new(uVar1);
LAB_00049612:
    __src = (void *)param_3[1];
    puVar10 = (undefined4 *)((int)puVar10 + (int)puVar2);
    pvVar3 = (void *)param_3[2];
    uVar7 = *param_3;
    uVar1 = (int)pvVar3 - (int)__src;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar10[3] = 0;
    *puVar10 = uVar7;
    if ((int)uVar1 >> 2 == 0) break;
    if ((uint)((int)uVar1 >> 2) < 0x20000000) {
      __dest = operator_new(uVar1);
      __src = (void *)param_3[1];
      pvVar3 = (void *)param_3[2];
      uVar4 = (int)pvVar3 - (int)__src;
LAB_0004964e:
      puVar10[1] = __dest;
      puVar10[2] = __dest;
      puVar10[3] = (int)__dest + uVar1;
      if (pvVar3 != __src) {
        __dest = memmove(__dest,__src,uVar4);
      }
      puVar10[2] = (int)__dest + uVar4;
      if (param_2 == puVar12) {
        puVar10 = puVar2;
      }
      else {
        puVar10 = puVar2;
        puVar6 = puVar12;
        do {
          puVar8 = puVar6 + 4;
          uVar7 = *puVar6;
          puVar10[1] = puVar6[1];
          uVar5 = puVar6[2];
          *puVar10 = uVar7;
          puVar10[2] = uVar5;
          puVar10[3] = puVar6[3];
          puVar10 = puVar10 + 4;
          puVar6 = puVar8;
        } while (param_2 != puVar8);
        puVar10 = (undefined4 *)(((int)param_2 - (int)puVar12) + (int)puVar2);
      }
      puVar10 = puVar10 + 4;
      if (param_2 != puVar9) {
        puVar6 = param_2;
        puVar8 = puVar10;
        do {
          uVar13 = *puVar6;
          uVar11 = puVar6[3];
          uVar5 = puVar6[1];
          uVar7 = puVar6[2];
          puVar6 = puVar6 + 4;
          *puVar8 = uVar13;
          puVar8[3] = uVar11;
          puVar8[1] = uVar5;
          puVar8[2] = uVar7;
          puVar8 = puVar8 + 4;
        } while (puVar6 != puVar9);
        puVar10 = (undefined4 *)((int)puVar10 + ((int)puVar6 - (int)param_2));
      }
      if (puVar12 != (undefined4 *)0x0) {
        operator_delete(puVar12);
      }
      *param_1 = puVar2;
      param_1[1] = puVar10;
      param_1[2] = puVar2 + local_2c * 4;
      return;
    }
    std::__throw_bad_alloc();
    uVar4 = extraout_r1;
LAB_0004970c:
    if (uVar4 <= local_2c) {
      local_2c = uVar4;
    }
    uVar1 = local_2c << 4;
  }
  __dest = (void *)0x0;
  uVar4 = uVar1;
  goto LAB_0004964e;
}
