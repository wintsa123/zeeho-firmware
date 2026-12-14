// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataSynchronizationBarrier、__aeabi_idiv、FUN_00013540，操作全局量 LAB_000135b8、LAB_000135f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013558
// 地址：0x13558
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00013558(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;

  uVar1 = (uint)(ushort)param_2[0xf];
  uVar10 = *(uint *)(param_1 + 0xe8);
  uVar3 = (uint)*(ushort *)((int)param_2 + 0x3e);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  if (uVar3 < uVar10) {
    do {
      puVar7 = (uint *)(*(int *)(param_1 + 0x100) + uVar3 * 4);
      puVar5 = *(uint **)(*(int *)(param_1 + 0x100) + uVar3 * 4);
      puVar8 = (uint *)(uVar3 * 4 + *(int *)(param_1 + 0xec));
      puVar6 = puVar8;
      if (puVar5 == (uint *)0x0) {
LAB_000135b8:
        if (param_2 != (uint *)0x0) {
          param_2[2] = 0;
LAB_000135f8:
          DataSynchronizationBarrier(0xe);
          *puVar7 = (uint)param_2;
          *puVar8 = param_2[1] & 0xffffffe0 | 2;
          uVar10 = *(uint *)(param_1 + 0xe8);
        }
      }
      else {
        while( true ) {
          puVar8 = puVar5;
          uVar4 = *puVar6 & 6;
          if (uVar4 == 2) break;
          if (uVar4 == 6) {
            uVar4 = *puVar7;
            puVar7 = (uint *)(uVar4 + 0xc);
            puVar5 = *(uint **)(uVar4 + 0xc);
          }
          else if (uVar4 == 0) {
            uVar4 = *puVar7;
            puVar7 = (uint *)(uVar4 + 0x60);
            puVar5 = *(uint **)(uVar4 + 0x60);
          }
          else {
            uVar4 = *puVar7;
            puVar7 = (uint *)(uVar4 + 0x28);
            puVar5 = *(uint **)(uVar4 + 0x28);
          }
          if (puVar5 == (uint *)0x0) goto LAB_000135b8;
          puVar6 = puVar8;
        }
        if (param_2 != puVar8) {
          puVar5 = puVar8;
          puVar8 = puVar6;
          do {
            if ((ushort)puVar5[0xf] < (ushort)param_2[0xf]) {
              param_2[2] = (uint)puVar5;
              if (puVar5 != (uint *)0x0) {
                *(uint *)*param_2 = *puVar8;
              }
              goto LAB_000135f8;
            }
            puVar6 = (uint *)puVar5[2];
            puVar7 = puVar5 + 2;
            puVar8 = (uint *)*puVar5;
            if (puVar6 == (uint *)0x0) goto LAB_000135b8;
            puVar5 = puVar6;
          } while (param_2 != puVar6);
        }
      }
      uVar3 = uVar3 + uVar1;
    } while (uVar3 < uVar10);
  }
  *(undefined2 *)(param_2 + 0x13) = 1;
  *(undefined1 *)((int)param_2 + 0x4e) = 0;
  iVar9 = *(int *)(param_1 + -0x14c);
  if (*(char *)((int)param_2 + 0x45) == '\0') {
    iVar2 = (uint)*(byte *)((int)param_2 + 0x42) << 3;
  }
  else {
    iVar2 = __aeabi_idiv((uint)*(byte *)((int)param_2 + 0x42) + (uint)*(byte *)((int)param_2 + 0x43)
                        );
  }
  *(int *)(param_1 + -0x14c) = iVar2 + iVar9;
  uVar1 = *(uint *)(param_1 + 0xf4);
  *(uint **)(uVar1 + 4) = param_2 + 5;
  param_2[5] = uVar1;
  param_2[6] = (uint)(param_1 + 0xf4);
  iVar9 = *(int *)(param_1 + 300);
  *(uint **)(param_1 + 0xf4) = param_2 + 5;
  *(int *)(param_1 + 300) = iVar9 + 1;
  *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
  if (iVar9 == 0) {
    FUN_00013540(param_1);
  }
  return;
}
