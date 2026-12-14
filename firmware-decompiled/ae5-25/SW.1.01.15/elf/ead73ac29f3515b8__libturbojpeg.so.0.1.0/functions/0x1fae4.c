// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001fb32，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001fae4
// 地址：0x1fae4
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001fae4(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  iVar8 = *(int *)(param_1 + 0x1c);
  if (param_3 == 0) {
    puVar2 = (undefined4 *)**(int **)(param_1 + 0x20);
    puVar2[5] = 0x28;
    (*(code *)*puVar2)();
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar9 = iVar8 + param_3;
    uVar6 = (param_2 & ~(-1 << (param_3 & 0xff))) << (0x18 - uVar9 & 0xff) |
            *(uint *)(param_1 + 0x18);
    if (7 < (int)uVar9) {
      uVar7 = uVar9;
LAB_0001fb32:
      do {
        puVar3 = *(undefined1 **)(param_1 + 0x10);
        uVar1 = uVar6 & 0xffffff;
        uVar7 = uVar7 - 8;
        *(undefined1 **)(param_1 + 0x10) = puVar3 + 1;
        *puVar3 = (char)(uVar6 >> 0x10);
        uVar6 = uVar6 << 8;
        iVar8 = *(int *)(param_1 + 0x14) + -1;
        *(int *)(param_1 + 0x14) = iVar8;
        if (iVar8 == 0) {
          puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0x18);
          iVar8 = (*(code *)puVar2[3])();
          if (iVar8 == 0) {
            puVar4 = (undefined4 *)**(int **)(param_1 + 0x20);
            puVar4[5] = 0x18;
            (*(code *)*puVar4)();
          }
          uVar5 = puVar2[1];
          *(undefined4 *)(param_1 + 0x10) = *puVar2;
          *(undefined4 *)(param_1 + 0x14) = uVar5;
        }
        if (uVar1 >> 0x10 == 0xff) {
          puVar3 = *(undefined1 **)(param_1 + 0x10);
          *(undefined1 **)(param_1 + 0x10) = puVar3 + 1;
          *puVar3 = 0;
          iVar8 = *(int *)(param_1 + 0x14) + -1;
          *(int *)(param_1 + 0x14) = iVar8;
          if (iVar8 == 0) {
            puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0x18);
            iVar8 = (*(code *)puVar2[3])();
            if (iVar8 == 0) {
              puVar4 = (undefined4 *)**(int **)(param_1 + 0x20);
              puVar4[5] = 0x18;
              (*(code *)*puVar4)();
            }
            uVar5 = puVar2[1];
            *(undefined4 *)(param_1 + 0x10) = *puVar2;
            *(undefined4 *)(param_1 + 0x14) = uVar5;
            if ((int)uVar7 < 8) break;
            goto LAB_0001fb32;
          }
        }
      } while (7 < (int)uVar7);
      uVar9 = uVar9 & 7;
    }
    *(uint *)(param_1 + 0x18) = uVar6;
    *(uint *)(param_1 + 0x1c) = uVar9;
  }
  return;
}
