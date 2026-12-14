// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001fa54、LAB_0001fab0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001fa24
// 地址：0x1fa24
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001fa24(int param_1,uint param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;

  if (*(int *)(param_1 + 0xc) == 0) {
    iVar8 = *(int *)(param_1 + 0x1c);
    uVar7 = iVar8 + 1;
    uVar6 = (param_2 & 1) << (0x17U - iVar8 & 0xff) | *(uint *)(param_1 + 0x18);
    if (7 < (int)uVar7) {
      do {
        while( true ) {
          puVar2 = *(undefined1 **)(param_1 + 0x10);
          uVar1 = uVar6 & 0xffffff;
          uVar7 = uVar7 - 8;
          *(undefined1 **)(param_1 + 0x10) = puVar2 + 1;
          *puVar2 = (char)(uVar6 >> 0x10);
          uVar6 = uVar6 << 8;
          iVar3 = *(int *)(param_1 + 0x14) + -1;
          *(int *)(param_1 + 0x14) = iVar3;
          if (iVar3 == 0) {
            puVar9 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0x18);
            iVar3 = (*(code *)puVar9[3])();
            if (iVar3 == 0) {
              puVar4 = (undefined4 *)**(int **)(param_1 + 0x20);
              puVar4[5] = 0x18;
              (*(code *)*puVar4)();
            }
            uVar5 = puVar9[1];
            *(undefined4 *)(param_1 + 0x10) = *puVar9;
            *(undefined4 *)(param_1 + 0x14) = uVar5;
          }
          if (uVar1 >> 0x10 == 0xff) break;
LAB_0001fa54:
          if ((int)uVar7 < 8) goto LAB_0001fab0;
        }
        puVar2 = *(undefined1 **)(param_1 + 0x10);
        *(undefined1 **)(param_1 + 0x10) = puVar2 + 1;
        *puVar2 = 0;
        iVar3 = *(int *)(param_1 + 0x14) + -1;
        *(int *)(param_1 + 0x14) = iVar3;
        if (iVar3 != 0) goto LAB_0001fa54;
        puVar9 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0x18);
        iVar3 = (*(code *)puVar9[3])();
        if (iVar3 == 0) {
          puVar4 = (undefined4 *)**(int **)(param_1 + 0x20);
          puVar4[5] = 0x18;
          (*(code *)*puVar4)();
        }
        uVar5 = puVar9[1];
        *(undefined4 *)(param_1 + 0x10) = *puVar9;
        *(undefined4 *)(param_1 + 0x14) = uVar5;
      } while (7 < (int)uVar7);
LAB_0001fab0:
      uVar7 = iVar8 - 7U & 7;
    }
    *(uint *)(param_1 + 0x18) = uVar6;
    *(uint *)(param_1 + 0x1c) = uVar7;
  }
  return;
}
