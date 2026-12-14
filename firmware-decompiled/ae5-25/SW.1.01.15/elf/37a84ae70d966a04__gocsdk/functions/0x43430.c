// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005e5dc、operator_new、FUN_0004fc24、FUN_0006fc04、operator_delete__，操作全局量 LAB_00043958、LAB_00043994，根据条件分支处理，包含循环遍历。
// 名称：FUN_00043430
// 地址：0x43430
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00043430(int param_1)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  if (*(char *)(param_1 + 0xa9) != '\0') {
    local_48 = *(undefined4 *)(param_1 + 0xf0);
    iVar8 = 0;
    local_28 = 0x3ca3d70a;
    local_44 = 1;
    local_40 = 1;
    local_3c = 1;
    local_34 = 10;
    local_30 = 800;
    local_38 = 0x3f666666;
    local_2c = 0x3dcccccd;
    local_44 = FUN_0005e5dc(*(undefined4 *)(param_1 + 200));
    local_40 = FUN_0005e5dc(*(undefined4 *)(param_1 + 0xfc));
    iVar7 = *(int *)(param_1 + 0x34);
    pvVar2 = operator_new(0x150);
    FUN_0004fc24(pvVar2,&local_48);
    pvVar4 = *(void **)(iVar7 + 0x24);
    *(undefined4 *)(iVar7 + 0x24) = 0;
    if (pvVar4 != (void *)0x0) {
      pvVar5 = *(void **)((int)pvVar4 + 0x144);
      if (pvVar5 != (void *)0x0) {
        if (0 < *(int *)((int)pvVar5 + 200)) {
          do {
            iVar1 = iVar8 * 4;
            iVar8 = iVar8 + 1;
            FUN_0006fc04(*(undefined4 *)(*(int *)((int)pvVar5 + 0xd4) + iVar1));
          } while (iVar8 < *(int *)((int)pvVar5 + 200));
        }
        FUN_0006fc04(*(undefined4 *)((int)pvVar5 + 0xd4));
        if (0 < *(int *)((int)pvVar5 + 0xb8)) {
          iVar8 = 0;
          do {
            iVar1 = iVar8 * 4;
            iVar8 = iVar8 + 1;
            FUN_0006fc04(*(undefined4 *)(*(int *)((int)pvVar5 + 0xc4) + iVar1));
          } while (iVar8 < *(int *)((int)pvVar5 + 0xb8));
        }
        FUN_0006fc04(*(undefined4 *)((int)pvVar5 + 0xc4));
        if (0 < *(int *)((int)pvVar5 + 0xa8)) {
          iVar8 = 0;
          do {
            iVar1 = iVar8 * 4;
            iVar8 = iVar8 + 1;
            FUN_0006fc04(*(undefined4 *)(*(int *)((int)pvVar5 + 0xb4) + iVar1));
          } while (iVar8 < *(int *)((int)pvVar5 + 0xa8));
        }
        FUN_0006fc04(*(undefined4 *)((int)pvVar5 + 0xb4));
        if (*(int **)((int)pvVar5 + 0xa0) != (int *)0x0) {
          (**(code **)(**(int **)((int)pvVar5 + 0xa0) + 4))();
        }
        if (*(void **)((int)pvVar5 + 0x94) == (void *)0x0) {
          pvVar3 = *(void **)((int)pvVar5 + 0x80);
        }
        else {
          operator_delete__(*(void **)((int)pvVar5 + 0x94));
          pvVar3 = *(void **)((int)pvVar5 + 0x80);
        }
        if (pvVar3 != (void *)0x0) {
          operator_delete__(pvVar3);
        }
        if (*(void **)((int)pvVar5 + 0x7c) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar5 + 0x7c));
        }
        if (*(void **)((int)pvVar5 + 0x78) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar5 + 0x78));
        }
        if (*(void **)((int)pvVar5 + 100) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar5 + 100));
        }
        if (*(void **)((int)pvVar5 + 0x60) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar5 + 0x60));
        }
        if (*(void **)((int)pvVar5 + 0x5c) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar5 + 0x5c));
        }
        if (*(void **)((int)pvVar5 + 0x48) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar5 + 0x48));
        }
        if (*(void **)((int)pvVar5 + 0x44) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar5 + 0x44));
        }
        if (*(void **)((int)pvVar5 + 0x40) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar5 + 0x40));
        }
        FUN_00075bf0((int)pvVar5 + 0x34);
        operator_delete(pvVar5);
      }
      pvVar5 = *(void **)((int)pvVar4 + 0x140);
      if (pvVar5 == (void *)0x0) {
        if (*(void **)((int)pvVar4 + 0x124) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar4 + 0x124));
        }
      }
      else {
        if (0 < *(int *)((int)pvVar5 + 200)) {
          iVar8 = 0;
          do {
            iVar1 = iVar8 * 4;
            iVar8 = iVar8 + 1;
            FUN_0006fc04(*(undefined4 *)(*(int *)((int)pvVar5 + 0xd4) + iVar1));
          } while (iVar8 < *(int *)((int)pvVar5 + 200));
        }
        FUN_0006fc04(*(undefined4 *)((int)pvVar5 + 0xd4));
        if (0 < *(int *)((int)pvVar5 + 0xb8)) {
          iVar8 = 0;
          do {
            iVar1 = iVar8 * 4;
            iVar8 = iVar8 + 1;
            FUN_0006fc04(*(undefined4 *)(*(int *)((int)pvVar5 + 0xc4) + iVar1));
          } while (iVar8 < *(int *)((int)pvVar5 + 0xb8));
        }
        FUN_0006fc04(*(undefined4 *)((int)pvVar5 + 0xc4));
        if (0 < *(int *)((int)pvVar5 + 0xa8)) {
          iVar8 = 0;
          do {
            iVar1 = iVar8 * 4;
            iVar8 = iVar8 + 1;
            FUN_0006fc04(*(undefined4 *)(*(int *)((int)pvVar5 + 0xb4) + iVar1));
          } while (iVar8 < *(int *)((int)pvVar5 + 0xa8));
        }
        FUN_0006fc04(*(undefined4 *)((int)pvVar5 + 0xb4));
        if (*(int **)((int)pvVar5 + 0xa0) != (int *)0x0) {
          (**(code **)(**(int **)((int)pvVar5 + 0xa0) + 4))();
        }
        if (*(void **)((int)pvVar5 + 0x94) == (void *)0x0) {
          pvVar3 = *(void **)((int)pvVar5 + 0x80);
        }
        else {
          operator_delete__(*(void **)((int)pvVar5 + 0x94));
          pvVar3 = *(void **)((int)pvVar5 + 0x80);
        }
        if (pvVar3 != (void *)0x0) {
          operator_delete__(pvVar3);
        }
        if (*(void **)((int)pvVar5 + 0x7c) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar5 + 0x7c));
        }
        if (*(void **)((int)pvVar5 + 0x78) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar5 + 0x78));
        }
        if (*(void **)((int)pvVar5 + 100) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar5 + 100));
        }
        if (*(void **)((int)pvVar5 + 0x60) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar5 + 0x60));
        }
        if (*(void **)((int)pvVar5 + 0x5c) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar5 + 0x5c));
        }
        if (*(void **)((int)pvVar5 + 0x48) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar5 + 0x48));
        }
        if (*(void **)((int)pvVar5 + 0x44) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar5 + 0x44));
        }
        if (*(void **)((int)pvVar5 + 0x40) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar5 + 0x40));
        }
        FUN_00075bf0((int)pvVar5 + 0x34);
        operator_delete(pvVar5);
        if (*(void **)((int)pvVar4 + 0x124) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar4 + 0x124));
        }
      }
      if (*(void **)((int)pvVar4 + 0x110) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0x110));
      }
      if (*(void **)((int)pvVar4 + 0x10c) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0x10c));
      }
      if (*(void **)((int)pvVar4 + 0x108) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0x108));
      }
      if (*(void **)((int)pvVar4 + 0xf4) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0xf4));
      }
      if (*(void **)((int)pvVar4 + 0xf0) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0xf0));
      }
      if (*(void **)((int)pvVar4 + 0xec) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0xec));
      }
      if (*(void **)((int)pvVar4 + 0xe8) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0xe8));
      }
      if (*(void **)((int)pvVar4 + 0xe4) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0xe4));
      }
      if (*(void **)((int)pvVar4 + 0xd8) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0xd8));
      }
      if (*(void **)((int)pvVar4 + 0xd4) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0xd4));
      }
      if (*(void **)((int)pvVar4 + 0xcc) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0xcc));
      }
      puVar6 = *(undefined4 **)((int)pvVar4 + 0xc0);
      puVar9 = *(undefined4 **)((int)pvVar4 + 0xc4);
      if (puVar6 != puVar9) {
        do {
          if ((void *)*puVar6 != (void *)0x0) {
            operator_delete((void *)*puVar6);
          }
          puVar6 = puVar6 + 3;
        } while (puVar9 != puVar6);
        puVar9 = *(undefined4 **)((int)pvVar4 + 0xc0);
      }
      if (puVar9 != (undefined4 *)0x0) {
        operator_delete(puVar9);
      }
      if (*(void **)((int)pvVar4 + 0xbc) == (void *)0x0) {
        if (*(void **)((int)pvVar4 + 0xb8) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar4 + 0xb8));
        }
      }
      else {
        operator_delete__(*(void **)((int)pvVar4 + 0xbc));
        if (*(void **)((int)pvVar4 + 0xb8) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar4 + 0xb8));
        }
      }
      if (*(void **)((int)pvVar4 + 0x90) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0x90));
      }
      if (*(void **)((int)pvVar4 + 0x8c) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0x8c));
      }
      puVar6 = *(undefined4 **)((int)pvVar4 + 0x88);
      if (puVar6 != (undefined4 *)0x0) {
        puVar9 = puVar6 + puVar6[-1];
        while (puVar9 != puVar6) {
          while( true ) {
            puVar9 = puVar9 + -1;
            if ((void *)*puVar9 == (void *)0x0) break;
            operator_delete__((void *)*puVar9);
            if (puVar9 == puVar6) goto LAB_00043958;
          }
        }
LAB_00043958:
        operator_delete__(puVar6 + -2);
      }
      puVar6 = *(undefined4 **)((int)pvVar4 + 0x84);
      if (puVar6 != (undefined4 *)0x0) {
        puVar9 = puVar6 + puVar6[-1];
        while (puVar9 != puVar6) {
          while( true ) {
            puVar9 = puVar9 + -1;
            if ((void *)*puVar9 == (void *)0x0) break;
            operator_delete__((void *)*puVar9);
            if (puVar9 == puVar6) goto LAB_00043994;
          }
        }
LAB_00043994:
        operator_delete__(puVar6 + -2);
      }
      puVar6 = *(undefined4 **)((int)pvVar4 + 0x80);
      if (puVar6 != (undefined4 *)0x0) {
        puVar9 = puVar6 + puVar6[-1];
        while (puVar9 != puVar6) {
          while( true ) {
            puVar9 = puVar9 + -1;
            if ((void *)*puVar9 == (void *)0x0) break;
            operator_delete__((void *)*puVar9);
            if (puVar9 == puVar6) goto LAB_000439d0;
          }
        }
LAB_000439d0:
        operator_delete__(puVar6 + -2);
      }
      if (*(void **)((int)pvVar4 + 0x7c) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0x7c));
      }
      if (*(void **)((int)pvVar4 + 0x78) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0x78));
      }
      if (*(void **)((int)pvVar4 + 0x74) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0x74));
      }
      if (*(void **)((int)pvVar4 + 0x70) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0x70));
      }
      if (*(void **)((int)pvVar4 + 0x48) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0x48));
      }
      if (*(void **)((int)pvVar4 + 0x44) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0x44));
      }
      puVar6 = *(undefined4 **)((int)pvVar4 + 0x40);
      if (puVar6 != (undefined4 *)0x0) {
        puVar9 = puVar6 + puVar6[-1];
        while (puVar9 != puVar6) {
          while( true ) {
            puVar9 = puVar9 + -1;
            if ((void *)*puVar9 == (void *)0x0) break;
            operator_delete__((void *)*puVar9);
            if (puVar9 == puVar6) goto LAB_00043a6c;
          }
        }
LAB_00043a6c:
        operator_delete__(puVar6 + -2);
      }
      puVar6 = *(undefined4 **)((int)pvVar4 + 0x3c);
      if (puVar6 != (undefined4 *)0x0) {
        puVar9 = puVar6 + puVar6[-1];
        while (puVar9 != puVar6) {
          while( true ) {
            puVar9 = puVar9 + -1;
            if ((void *)*puVar9 == (void *)0x0) break;
            operator_delete__((void *)*puVar9);
            if (puVar9 == puVar6) goto LAB_00043aa8;
          }
        }
LAB_00043aa8:
        operator_delete__(puVar6 + -2);
      }
      puVar6 = *(undefined4 **)((int)pvVar4 + 0x38);
      if (puVar6 != (undefined4 *)0x0) {
        puVar9 = puVar6 + puVar6[-1];
        while (puVar9 != puVar6) {
          while( true ) {
            puVar9 = puVar9 + -1;
            if ((void *)*puVar9 == (void *)0x0) break;
            operator_delete__((void *)*puVar9);
            if (puVar9 == puVar6) goto LAB_00043ae4;
          }
        }
LAB_00043ae4:
        operator_delete__(puVar6 + -2);
      }
      if (*(void **)((int)pvVar4 + 0x34) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0x34));
      }
      if (*(void **)((int)pvVar4 + 0x30) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0x30));
      }
      if (*(void **)((int)pvVar4 + 0x2c) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0x2c));
      }
      if (*(void **)((int)pvVar4 + 0x28) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 0x28));
      }
      operator_delete(pvVar4);
    }
    *(void **)(iVar7 + 0x24) = pvVar2;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
