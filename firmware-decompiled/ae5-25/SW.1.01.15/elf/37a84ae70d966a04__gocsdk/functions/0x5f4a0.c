// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005ec4c、operator_delete、operator_delete__、FUN_0005eedc，操作全局量 PTR_FUN_000af780、LAB_0005f5a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005f4a0
// 地址：0x5f4a0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0005f4a0(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *pvVar3;

  *param_1 = &PTR_FUN_000af780;
  FUN_0005ec4c(param_1 + 0x17);
  if ((void *)param_1[0x17] != (void *)0x0) {
    operator_delete((void *)param_1[0x17]);
  }
  FUN_0005ec4c(param_1 + 0x14);
  if ((void *)param_1[0x14] != (void *)0x0) {
    operator_delete((void *)param_1[0x14]);
  }
  puVar2 = (undefined4 *)param_1[0x13];
  if (puVar2 == (undefined4 *)0x0) {
    pvVar3 = (void *)param_1[0x12];
    if (pvVar3 == (void *)0x0) goto LAB_0005f5a4;
    pvVar1 = *(void **)((int)pvVar3 + 0x2c);
  }
  else {
    if ((void *)puVar2[2] != (void *)0x0) {
      operator_delete__((void *)puVar2[2]);
    }
    if ((void *)puVar2[1] == (void *)0x0) {
      if ((void *)*puVar2 != (void *)0x0) {
        operator_delete__((void *)*puVar2);
      }
    }
    else {
      operator_delete__((void *)puVar2[1]);
      if ((void *)*puVar2 != (void *)0x0) {
        operator_delete__((void *)*puVar2);
      }
    }
    operator_delete(puVar2);
    pvVar3 = (void *)param_1[0x12];
    if (pvVar3 == (void *)0x0) goto LAB_0005f5a4;
    pvVar1 = *(void **)((int)pvVar3 + 0x2c);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  if (*(void **)((int)pvVar3 + 0x28) == (void *)0x0) {
    if (*(void **)((int)pvVar3 + 0x24) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar3 + 0x24));
    }
  }
  else {
    operator_delete__(*(void **)((int)pvVar3 + 0x28));
    if (*(void **)((int)pvVar3 + 0x24) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar3 + 0x24));
    }
  }
  if (*(void **)((int)pvVar3 + 0xc) != (void *)0x0) {
    operator_delete__(*(void **)((int)pvVar3 + 0xc));
  }
  if (*(void **)((int)pvVar3 + 8) != (void *)0x0) {
    operator_delete__(*(void **)((int)pvVar3 + 8));
  }
  if (*(void **)((int)pvVar3 + 4) != (void *)0x0) {
    operator_delete__(*(void **)((int)pvVar3 + 4));
  }
  operator_delete(pvVar3);
LAB_0005f5a4:
  pvVar3 = (void *)param_1[0x11];
  if (pvVar3 != (void *)0x0) {
    if (*(void **)((int)pvVar3 + 0x2c) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar3 + 0x2c));
    }
    if (*(void **)((int)pvVar3 + 0x28) == (void *)0x0) {
      if (*(void **)((int)pvVar3 + 0x24) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar3 + 0x24));
      }
    }
    else {
      operator_delete__(*(void **)((int)pvVar3 + 0x28));
      if (*(void **)((int)pvVar3 + 0x24) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar3 + 0x24));
      }
    }
    if (*(void **)((int)pvVar3 + 0xc) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar3 + 0xc));
    }
    if (*(void **)((int)pvVar3 + 8) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar3 + 8));
    }
    if (*(void **)((int)pvVar3 + 4) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar3 + 4));
    }
    operator_delete(pvVar3);
  }
  puVar2 = (undefined4 *)param_1[0x10];
  if (puVar2 != (undefined4 *)0x0) {
    if ((void *)puVar2[2] != (void *)0x0) {
      operator_delete__((void *)puVar2[2]);
    }
    if ((void *)puVar2[1] == (void *)0x0) {
      if ((void *)*puVar2 != (void *)0x0) {
        operator_delete__((void *)*puVar2);
      }
    }
    else {
      operator_delete__((void *)puVar2[1]);
      if ((void *)*puVar2 != (void *)0x0) {
        operator_delete__((void *)*puVar2);
      }
    }
    operator_delete(puVar2);
  }
  puVar2 = (undefined4 *)param_1[0xf];
  if (puVar2 != (undefined4 *)0x0) {
    if ((void *)puVar2[2] != (void *)0x0) {
      operator_delete__((void *)puVar2[2]);
    }
    if ((void *)puVar2[1] == (void *)0x0) {
      if ((void *)*puVar2 != (void *)0x0) {
        operator_delete__((void *)*puVar2);
      }
    }
    else {
      operator_delete__((void *)puVar2[1]);
      if ((void *)*puVar2 != (void *)0x0) {
        operator_delete__((void *)*puVar2);
      }
    }
    operator_delete(puVar2);
  }
  pvVar3 = (void *)param_1[0xe];
  if (pvVar3 != (void *)0x0) {
    FUN_0005eedc((int)pvVar3 + 0x10);
    if (*(void **)((int)pvVar3 + 0x10) != (void *)0x0) {
      operator_delete(*(void **)((int)pvVar3 + 0x10));
    }
    if (*(void **)((int)pvVar3 + 4) != (void *)0x0) {
      operator_delete(*(void **)((int)pvVar3 + 4));
    }
    operator_delete(pvVar3);
  }
  pvVar3 = (void *)param_1[0xd];
  if (pvVar3 != (void *)0x0) {
    if (*(void **)((int)pvVar3 + 0x2c) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar3 + 0x2c));
    }
    if (*(void **)((int)pvVar3 + 0x28) == (void *)0x0) {
      if (*(void **)((int)pvVar3 + 0x24) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar3 + 0x24));
      }
    }
    else {
      operator_delete__(*(void **)((int)pvVar3 + 0x28));
      if (*(void **)((int)pvVar3 + 0x24) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar3 + 0x24));
      }
    }
    if (*(void **)((int)pvVar3 + 0xc) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar3 + 0xc));
    }
    if (*(void **)((int)pvVar3 + 8) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar3 + 8));
    }
    if (*(void **)((int)pvVar3 + 4) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar3 + 4));
    }
    operator_delete(pvVar3);
  }
  pvVar3 = (void *)param_1[0xc];
  if (pvVar3 != (void *)0x0) {
    if (*(void **)((int)pvVar3 + 0x2c) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar3 + 0x2c));
    }
    if (*(void **)((int)pvVar3 + 0x28) == (void *)0x0) {
      pvVar1 = *(void **)((int)pvVar3 + 0x24);
    }
    else {
      operator_delete__(*(void **)((int)pvVar3 + 0x28));
      pvVar1 = *(void **)((int)pvVar3 + 0x24);
    }
    if (pvVar1 != (void *)0x0) {
      operator_delete__(pvVar1);
    }
    if (*(void **)((int)pvVar3 + 0xc) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar3 + 0xc));
    }
    if (*(void **)((int)pvVar3 + 8) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar3 + 8));
    }
    if (*(void **)((int)pvVar3 + 4) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar3 + 4));
    }
    operator_delete(pvVar3);
  }
  return param_1;
}
