// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a5a8、operator_delete、std::__detail::_List_node_base::_M_unhook、FUN_0006fc04、operator_delete__，操作全局量 PTR_FUN_000af1d8、LAB_000424b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00041c4c
// 地址：0x41c4c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00041c4c(undefined4 *param_1)

{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int iVar8;
  undefined4 *puVar9;
  void *pvVar10;
  undefined4 *puVar11;

  iVar8 = param_1[0xe];
  pvVar4 = *(void **)(iVar8 + 0xc);
  *param_1 = &PTR_FUN_000af1d8;
  *(undefined4 *)(iVar8 + 0xc) = 0;
  if (pvVar4 != (void *)0x0) {
    FUN_0005a5a8(pvVar4);
    operator_delete(pvVar4);
  }
  iVar5 = param_1[0xd];
  *(undefined4 *)(iVar8 + 0xc) = 0;
  piVar1 = *(int **)(iVar5 + 0x1c);
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))();
  }
  piVar1 = (int *)param_1[0xe];
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  piVar3 = (int *)*piVar1;
  if (piVar3 != piVar1) {
    do {
      piVar1 = *(int **)((int)piVar3 + 8);
      (**(code **)(*piVar1 + 0x10))(piVar1);
      (**(code **)(*piVar1 + 4))(piVar1);
      pvVar4 = *(void **)param_1[0xe];
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(pvVar4);
      piVar3 = *(int **)param_1[0xe];
    } while (piVar3 != (int *)param_1[0xe]);
  }
  if ((int *)param_1[0x3f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3f] + 4))();
  }
  if ((int *)param_1[0x3e] == (int *)0x0) {
    piVar1 = (int *)param_1[0x32];
  }
  else {
    (**(code **)(*(int *)param_1[0x3e] + 4))();
    piVar1 = (int *)param_1[0x32];
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  if ((void *)param_1[0x24] != (void *)0x0) {
    operator_delete((void *)param_1[0x24]);
  }
  puVar9 = (undefined4 *)param_1[0xe];
  if (puVar9 == (undefined4 *)0x0) {
    pvVar4 = (void *)param_1[0xd];
    if (pvVar4 == (void *)0x0) goto LAB_000424b4;
    pvVar7 = *(void **)((int)pvVar4 + 0x24);
  }
  else {
    pvVar4 = (void *)puVar9[3];
    if (pvVar4 != (void *)0x0) {
      FUN_0005a5a8(pvVar4);
      operator_delete(pvVar4);
    }
    if ((int *)puVar9[2] != (int *)0x0) {
      (**(code **)(*(int *)puVar9[2] + 4))();
    }
    puVar11 = (void *)*puVar9;
    while (puVar11 != puVar9) {
      puVar6 = (undefined4 *)*puVar11;
      operator_delete(puVar11);
      puVar11 = puVar6;
    }
    operator_delete(puVar9);
    pvVar4 = (void *)param_1[0xd];
    if (pvVar4 == (void *)0x0) goto LAB_000424b4;
    pvVar7 = *(void **)((int)pvVar4 + 0x24);
  }
  if (pvVar7 != (void *)0x0) {
    pvVar10 = *(void **)((int)pvVar7 + 0x144);
    if (pvVar10 != (void *)0x0) {
      if (0 < *(int *)((int)pvVar10 + 200)) {
        iVar8 = 0;
        do {
          iVar5 = iVar8 * 4;
          iVar8 = iVar8 + 1;
          FUN_0006fc04(*(undefined4 *)(*(int *)((int)pvVar10 + 0xd4) + iVar5));
        } while (iVar8 < *(int *)((int)pvVar10 + 200));
      }
      FUN_0006fc04(*(undefined4 *)((int)pvVar10 + 0xd4));
      if (0 < *(int *)((int)pvVar10 + 0xb8)) {
        iVar8 = 0;
        do {
          iVar5 = iVar8 * 4;
          iVar8 = iVar8 + 1;
          FUN_0006fc04(*(undefined4 *)(*(int *)((int)pvVar10 + 0xc4) + iVar5));
        } while (iVar8 < *(int *)((int)pvVar10 + 0xb8));
      }
      FUN_0006fc04(*(undefined4 *)((int)pvVar10 + 0xc4));
      if (0 < *(int *)((int)pvVar10 + 0xa8)) {
        iVar8 = 0;
        do {
          iVar5 = iVar8 * 4;
          iVar8 = iVar8 + 1;
          FUN_0006fc04(*(undefined4 *)(*(int *)((int)pvVar10 + 0xb4) + iVar5));
        } while (iVar8 < *(int *)((int)pvVar10 + 0xa8));
      }
      FUN_0006fc04(*(undefined4 *)((int)pvVar10 + 0xb4));
      if (*(int **)((int)pvVar10 + 0xa0) != (int *)0x0) {
        (**(code **)(**(int **)((int)pvVar10 + 0xa0) + 4))();
      }
      if (*(void **)((int)pvVar10 + 0x94) == (void *)0x0) {
        pvVar2 = *(void **)((int)pvVar10 + 0x80);
      }
      else {
        operator_delete__(*(void **)((int)pvVar10 + 0x94));
        pvVar2 = *(void **)((int)pvVar10 + 0x80);
      }
      if (pvVar2 != (void *)0x0) {
        operator_delete__(pvVar2);
      }
      if (*(void **)((int)pvVar10 + 0x7c) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 0x7c));
      }
      if (*(void **)((int)pvVar10 + 0x78) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 0x78));
      }
      if (*(void **)((int)pvVar10 + 100) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 100));
      }
      if (*(void **)((int)pvVar10 + 0x60) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 0x60));
      }
      if (*(void **)((int)pvVar10 + 0x5c) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 0x5c));
      }
      if (*(void **)((int)pvVar10 + 0x48) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 0x48));
      }
      if (*(void **)((int)pvVar10 + 0x44) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 0x44));
      }
      if (*(void **)((int)pvVar10 + 0x40) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 0x40));
      }
      FUN_00075bf0((int)pvVar10 + 0x34);
      operator_delete(pvVar10);
    }
    pvVar10 = *(void **)((int)pvVar7 + 0x140);
    if (pvVar10 == (void *)0x0) {
      pvVar10 = *(void **)((int)pvVar7 + 0x124);
    }
    else {
      if (0 < *(int *)((int)pvVar10 + 200)) {
        iVar8 = 0;
        do {
          iVar5 = iVar8 * 4;
          iVar8 = iVar8 + 1;
          FUN_0006fc04(*(undefined4 *)(*(int *)((int)pvVar10 + 0xd4) + iVar5));
        } while (iVar8 < *(int *)((int)pvVar10 + 200));
      }
      FUN_0006fc04(*(undefined4 *)((int)pvVar10 + 0xd4));
      if (0 < *(int *)((int)pvVar10 + 0xb8)) {
        iVar8 = 0;
        do {
          iVar5 = iVar8 * 4;
          iVar8 = iVar8 + 1;
          FUN_0006fc04(*(undefined4 *)(*(int *)((int)pvVar10 + 0xc4) + iVar5));
        } while (iVar8 < *(int *)((int)pvVar10 + 0xb8));
      }
      FUN_0006fc04(*(undefined4 *)((int)pvVar10 + 0xc4));
      if (0 < *(int *)((int)pvVar10 + 0xa8)) {
        iVar8 = 0;
        do {
          iVar5 = iVar8 * 4;
          iVar8 = iVar8 + 1;
          FUN_0006fc04(*(undefined4 *)(*(int *)((int)pvVar10 + 0xb4) + iVar5));
        } while (iVar8 < *(int *)((int)pvVar10 + 0xa8));
      }
      FUN_0006fc04(*(undefined4 *)((int)pvVar10 + 0xb4));
      if (*(int **)((int)pvVar10 + 0xa0) != (int *)0x0) {
        (**(code **)(**(int **)((int)pvVar10 + 0xa0) + 4))();
      }
      if (*(void **)((int)pvVar10 + 0x94) == (void *)0x0) {
        pvVar2 = *(void **)((int)pvVar10 + 0x80);
      }
      else {
        operator_delete__(*(void **)((int)pvVar10 + 0x94));
        pvVar2 = *(void **)((int)pvVar10 + 0x80);
      }
      if (pvVar2 != (void *)0x0) {
        operator_delete__(pvVar2);
      }
      if (*(void **)((int)pvVar10 + 0x7c) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 0x7c));
      }
      if (*(void **)((int)pvVar10 + 0x78) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 0x78));
      }
      if (*(void **)((int)pvVar10 + 100) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 100));
      }
      if (*(void **)((int)pvVar10 + 0x60) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 0x60));
      }
      if (*(void **)((int)pvVar10 + 0x5c) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 0x5c));
      }
      if (*(void **)((int)pvVar10 + 0x48) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 0x48));
      }
      if (*(void **)((int)pvVar10 + 0x44) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 0x44));
      }
      if (*(void **)((int)pvVar10 + 0x40) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 0x40));
      }
      FUN_00075bf0((int)pvVar10 + 0x34);
      operator_delete(pvVar10);
      pvVar10 = *(void **)((int)pvVar7 + 0x124);
    }
    if (pvVar10 != (void *)0x0) {
      operator_delete__(pvVar10);
    }
    if (*(void **)((int)pvVar7 + 0x110) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0x110));
    }
    if (*(void **)((int)pvVar7 + 0x10c) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0x10c));
    }
    if (*(void **)((int)pvVar7 + 0x108) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0x108));
    }
    if (*(void **)((int)pvVar7 + 0xf4) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0xf4));
    }
    if (*(void **)((int)pvVar7 + 0xf0) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0xf0));
    }
    if (*(void **)((int)pvVar7 + 0xec) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0xec));
    }
    if (*(void **)((int)pvVar7 + 0xe8) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0xe8));
    }
    if (*(void **)((int)pvVar7 + 0xe4) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0xe4));
    }
    if (*(void **)((int)pvVar7 + 0xd8) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0xd8));
    }
    if (*(void **)((int)pvVar7 + 0xd4) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0xd4));
    }
    if (*(void **)((int)pvVar7 + 0xcc) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0xcc));
    }
    puVar9 = *(undefined4 **)((int)pvVar7 + 0xc0);
    puVar11 = *(undefined4 **)((int)pvVar7 + 0xc4);
    if (puVar9 != puVar11) {
      do {
        pvVar10 = (void *)*puVar9;
        puVar9 = puVar9 + 3;
        if (pvVar10 != (void *)0x0) {
          operator_delete(pvVar10);
        }
      } while (puVar11 != puVar9);
      puVar11 = *(undefined4 **)((int)pvVar7 + 0xc0);
    }
    if (puVar11 != (undefined4 *)0x0) {
      operator_delete(puVar11);
    }
    if (*(void **)((int)pvVar7 + 0xbc) == (void *)0x0) {
      pvVar10 = *(void **)((int)pvVar7 + 0xb8);
    }
    else {
      operator_delete__(*(void **)((int)pvVar7 + 0xbc));
      pvVar10 = *(void **)((int)pvVar7 + 0xb8);
    }
    if (pvVar10 != (void *)0x0) {
      operator_delete__(pvVar10);
    }
    if (*(void **)((int)pvVar7 + 0x90) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0x90));
    }
    if (*(void **)((int)pvVar7 + 0x8c) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0x8c));
    }
    puVar9 = *(undefined4 **)((int)pvVar7 + 0x88);
    if (puVar9 != (undefined4 *)0x0) {
      puVar11 = puVar9 + puVar9[-1];
      while (puVar11 != puVar9) {
        while( true ) {
          puVar11 = puVar11 + -1;
          if ((void *)*puVar11 == (void *)0x0) break;
          operator_delete__((void *)*puVar11);
          if (puVar11 == puVar9) goto LAB_0004225c;
        }
      }
LAB_0004225c:
      operator_delete__(puVar9 + -2);
    }
    puVar9 = *(undefined4 **)((int)pvVar7 + 0x84);
    if (puVar9 != (undefined4 *)0x0) {
      puVar11 = puVar9 + puVar9[-1];
      while (puVar11 != puVar9) {
        while( true ) {
          puVar11 = puVar11 + -1;
          if ((void *)*puVar11 == (void *)0x0) break;
          operator_delete__((void *)*puVar11);
          if (puVar11 == puVar9) goto LAB_00042298;
        }
      }
LAB_00042298:
      operator_delete__(puVar9 + -2);
    }
    puVar9 = *(undefined4 **)((int)pvVar7 + 0x80);
    if (puVar9 != (undefined4 *)0x0) {
      puVar11 = puVar9 + puVar9[-1];
      while (puVar11 != puVar9) {
        while( true ) {
          puVar11 = puVar11 + -1;
          if ((void *)*puVar11 == (void *)0x0) break;
          operator_delete__((void *)*puVar11);
          if (puVar11 == puVar9) goto LAB_000422d4;
        }
      }
LAB_000422d4:
      operator_delete__(puVar9 + -2);
    }
    if (*(void **)((int)pvVar7 + 0x7c) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0x7c));
    }
    if (*(void **)((int)pvVar7 + 0x78) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0x78));
    }
    if (*(void **)((int)pvVar7 + 0x74) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0x74));
    }
    if (*(void **)((int)pvVar7 + 0x70) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0x70));
    }
    if (*(void **)((int)pvVar7 + 0x48) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0x48));
    }
    if (*(void **)((int)pvVar7 + 0x44) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0x44));
    }
    puVar9 = *(undefined4 **)((int)pvVar7 + 0x40);
    if (puVar9 != (undefined4 *)0x0) {
      puVar11 = puVar9 + puVar9[-1];
      while (puVar11 != puVar9) {
        while( true ) {
          puVar11 = puVar11 + -1;
          if ((void *)*puVar11 == (void *)0x0) break;
          operator_delete__((void *)*puVar11);
          if (puVar11 == puVar9) goto LAB_00042370;
        }
      }
LAB_00042370:
      operator_delete__(puVar9 + -2);
    }
    puVar9 = *(undefined4 **)((int)pvVar7 + 0x3c);
    if (puVar9 != (undefined4 *)0x0) {
      puVar11 = puVar9 + puVar9[-1];
      while (puVar11 != puVar9) {
        while( true ) {
          puVar11 = puVar11 + -1;
          if ((void *)*puVar11 == (void *)0x0) break;
          operator_delete__((void *)*puVar11);
          if (puVar11 == puVar9) goto LAB_000423ac;
        }
      }
LAB_000423ac:
      operator_delete__(puVar9 + -2);
    }
    puVar9 = *(undefined4 **)((int)pvVar7 + 0x38);
    if (puVar9 != (undefined4 *)0x0) {
      puVar11 = puVar9 + puVar9[-1];
      while (puVar11 != puVar9) {
        while( true ) {
          puVar11 = puVar11 + -1;
          if ((void *)*puVar11 == (void *)0x0) break;
          operator_delete__((void *)*puVar11);
          if (puVar11 == puVar9) goto LAB_000423e8;
        }
      }
LAB_000423e8:
      operator_delete__(puVar9 + -2);
    }
    if (*(void **)((int)pvVar7 + 0x34) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0x34));
    }
    if (*(void **)((int)pvVar7 + 0x30) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0x30));
    }
    if (*(void **)((int)pvVar7 + 0x2c) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0x2c));
    }
    if (*(void **)((int)pvVar7 + 0x28) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar7 + 0x28));
    }
    operator_delete(pvVar7);
  }
  pvVar7 = *(void **)((int)pvVar4 + 0x20);
  if (pvVar7 == (void *)0x0) {
    piVar1 = *(int **)((int)pvVar4 + 0x1c);
  }
  else {
    FUN_00052b6c(pvVar7);
    operator_delete(pvVar7);
    piVar1 = *(int **)((int)pvVar4 + 0x1c);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))();
  }
  if (*(int **)((int)pvVar4 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)pvVar4 + 0x14) + 0x18))();
  }
  if (*(int **)((int)pvVar4 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)pvVar4 + 0xc) + 0xc))();
  }
  operator_delete(pvVar4);
LAB_000424b4:
  FUN_00073ce4(param_1 + 7);
  FUN_00073ce4(param_1 + 1);
  return param_1;
}
