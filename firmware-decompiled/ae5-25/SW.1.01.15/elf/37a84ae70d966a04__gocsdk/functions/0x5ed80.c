// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005ed80
// 地址：0x5ed80
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005ed80(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  do {
    puVar5 = param_1;
    if (param_1 == param_2) {
      return;
    }
    while( true ) {
      param_1 = puVar5 + 1;
      puVar5 = (undefined4 *)*puVar5;
      if (puVar5 == (undefined4 *)0x0) break;
      puVar2 = (undefined4 *)puVar5[0xc];
      puVar3 = (undefined4 *)puVar5[0xd];
      if (puVar2 != puVar3) {
        do {
          pvVar1 = (void *)*puVar2;
          puVar2 = puVar2 + 3;
          if (pvVar1 != (void *)0x0) {
            operator_delete(pvVar1);
          }
        } while (puVar3 != puVar2);
        puVar3 = (undefined4 *)puVar5[0xc];
      }
      if (puVar3 != (undefined4 *)0x0) {
        operator_delete(puVar3);
      }
      puVar3 = (undefined4 *)puVar5[10];
      puVar2 = (undefined4 *)puVar5[9];
      if ((undefined4 *)puVar5[9] != puVar3) {
        do {
          puVar4 = puVar2 + 1;
          pvVar1 = (void *)*puVar2;
          if (pvVar1 != (void *)0x0) {
            if (*(void **)((int)pvVar1 + 0x14) != (void *)0x0) {
              operator_delete(*(void **)((int)pvVar1 + 0x14));
            }
            if (*(void **)((int)pvVar1 + 8) != (void *)0x0) {
              operator_delete(*(void **)((int)pvVar1 + 8));
            }
            operator_delete(pvVar1);
          }
          puVar2 = puVar4;
        } while (puVar3 != puVar4);
        puVar3 = (undefined4 *)puVar5[9];
      }
      puVar5[10] = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        operator_delete(puVar3);
      }
      puVar3 = (undefined4 *)puVar5[7];
      puVar2 = (undefined4 *)puVar5[6];
      if ((undefined4 *)puVar5[6] != puVar3) {
        do {
          puVar4 = puVar2 + 1;
          pvVar1 = (void *)*puVar2;
          if (pvVar1 != (void *)0x0) {
            if (*(void **)((int)pvVar1 + 0x14) != (void *)0x0) {
              operator_delete(*(void **)((int)pvVar1 + 0x14));
            }
            if (*(void **)((int)pvVar1 + 8) != (void *)0x0) {
              operator_delete(*(void **)((int)pvVar1 + 8));
            }
            operator_delete(pvVar1);
          }
          puVar2 = puVar4;
        } while (puVar3 != puVar4);
        puVar3 = (undefined4 *)puVar5[6];
      }
      puVar5[7] = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        operator_delete(puVar3);
      }
      if ((void *)puVar5[3] != (void *)0x0) {
        operator_delete((void *)puVar5[3]);
      }
      if ((void *)*puVar5 != (void *)0x0) {
        operator_delete((void *)*puVar5);
      }
      operator_delete(puVar5);
      puVar5 = param_1;
      if (param_1 == param_2) {
        return;
      }
    }
  } while( true );
}
