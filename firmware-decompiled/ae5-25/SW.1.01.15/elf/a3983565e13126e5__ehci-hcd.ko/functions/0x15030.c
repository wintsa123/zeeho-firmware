// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 __aeabi_idiv、DataSynchronizationBarrier、ehci_handle_intr_unlinks、FUN_00010bd4，操作全局量 LAB_000150c2、LAB_00015110，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015030
// 地址：0x15030
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00015030(int param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;

  if ((char)param_2[0x13] != '\x01') {
    return;
  }
  puVar9 = param_2 + 8;
  if (puVar9 != (uint *)param_2[8]) {
    uVar3 = param_2[8];
    puVar6 = (uint *)param_2[9];
    *(uint **)(uVar3 + 4) = puVar6;
    *puVar6 = uVar3;
    param_2[8] = (uint)puVar9;
    param_2[9] = (uint)puVar9;
  }
  uVar11 = (uint)(ushort)param_2[0xf];
  uVar3 = (uint)*(ushort *)((int)param_2 + 0x3e);
  uVar10 = *(uint *)(param_1 + 0xe8);
  if (uVar11 == 0) {
    uVar11 = 1;
  }
  if (uVar3 < uVar10) {
    do {
      puVar1 = (uint *)(*(int *)(param_1 + 0x100) + uVar3 * 4);
      puVar6 = *(uint **)(*(int *)(param_1 + 0x100) + uVar3 * 4);
      puVar12 = (uint *)(uVar3 * 4 + *(int *)(param_1 + 0xec));
      if (puVar6 != (uint *)0x0) {
        if (param_2 != puVar6) {
          uVar7 = *puVar12 & 6;
          puVar4 = puVar6;
          if (uVar7 == 2) goto LAB_000150c2;
          do {
            puVar12 = puVar6;
            if (uVar7 == 6) {
              puVar1 = puVar4 + 3;
              puVar6 = (uint *)puVar4[3];
            }
            else if (uVar7 == 0) {
              puVar1 = puVar4 + 0x18;
              puVar6 = (uint *)puVar4[0x18];
            }
            else {
              puVar1 = puVar4 + 10;
              puVar6 = (uint *)puVar4[10];
            }
            while( true ) {
              if (puVar6 == (uint *)0x0) goto LAB_00015110;
              if (param_2 == puVar6) goto LAB_000150d8;
              puVar4 = (uint *)*puVar1;
              uVar7 = *puVar12 & 6;
              if (uVar7 != 2) break;
LAB_000150c2:
              puVar1 = puVar4 + 2;
              puVar12 = (uint *)*puVar6;
              puVar6 = (uint *)puVar4[2];
            }
          } while( true );
        }
        puVar6 = param_2;
LAB_000150d8:
        uVar10 = *puVar12 & 6;
        if (uVar10 == 2) {
          *puVar1 = puVar6[2];
        }
        else if (uVar10 == 6) {
          *puVar1 = puVar6[3];
        }
        else if (uVar10 == 0) {
          *puVar1 = puVar6[0x18];
        }
        else {
          *puVar1 = puVar6[10];
        }
        if ((*(byte *)(param_1 + 0x1c5) & 2) == 0) {
          if ((*puVar12 & 6) == 2) {
            puVar6 = (uint *)*puVar6;
          }
        }
        else {
          if ((*puVar12 & 6) == 2) {
            puVar6 = (uint *)*puVar6;
            uVar10 = *puVar6;
          }
          else {
            uVar10 = *puVar6;
          }
          if (uVar10 == 1) {
            *puVar12 = *(uint *)(*(int *)(param_1 + 0xc4) + 4);
            uVar10 = *(uint *)(param_1 + 0xe8);
            goto LAB_00015110;
          }
        }
        *puVar12 = *puVar6;
        uVar10 = *(uint *)(param_1 + 0xe8);
      }
LAB_00015110:
      uVar3 = uVar3 + uVar11;
    } while (uVar3 < uVar10);
  }
  iVar8 = *(int *)(param_1 + -0x14c);
  if (*(char *)((int)param_2 + 0x45) == '\0') {
    iVar2 = (uint)*(byte *)((int)param_2 + 0x42) << 3;
  }
  else {
    iVar2 = __aeabi_idiv((uint)*(byte *)((int)param_2 + 0x42) + (uint)*(byte *)((int)param_2 + 0x43)
                        );
  }
  *(int *)(param_1 + -0x14c) = iVar8 - iVar2;
  *(undefined1 *)(param_2 + 0x13) = 2;
  param_2[2] = 0;
  if (param_2 == *(uint **)(param_1 + 0xbc)) {
    *(uint *)(param_1 + 0xbc) = param_2[5] - 0x14;
  }
  puVar6 = (uint *)param_2[6];
  uVar3 = param_2[5];
  *(uint **)(uVar3 + 4) = puVar6;
  *puVar6 = uVar3;
  param_2[5] = 0x100;
  param_2[6] = 0x200;
  DataSynchronizationBarrier(0xe);
  param_2[0x12] = *(uint *)(param_1 + 0x118);
  puVar5 = *(undefined4 **)(param_1 + 0x110);
  *(uint **)(param_1 + 0x110) = puVar9;
  param_2[8] = param_1 + 0x10c;
  param_2[9] = (uint)puVar5;
  *puVar5 = puVar9;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xb8) << 0x1d)) {
    if (*(uint *)(param_1 + 0xb4) < 2) {
      ehci_handle_intr_unlinks(param_1);
    }
    else if (*(uint **)(param_1 + 0x10c) == puVar9) {
      FUN_00010bd4(param_1,3,1);
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
    }
  }
  return;
}
