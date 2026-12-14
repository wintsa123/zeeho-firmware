// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003d53c、memset，操作全局量 LAB_0003d93e、LAB_0003d902，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003d858
// 地址：0x3d858
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0003d858(int *param_1,char param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;

  iVar7 = param_1[0x5b];
  FUN_0003d53c();
  puVar5 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar5;
  *puVar5 = puVar2 + 1;
  *puVar2 = 0xff;
  iVar3 = puVar5[1];
  puVar5[1] = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar5[3])(param_1), iVar3 == 0)) {
    puVar5 = (undefined4 *)*param_1;
    puVar5[5] = 0x18;
    (*(code *)*puVar5)(param_1);
  }
  puVar5 = (undefined4 *)param_1[6];
  pcVar4 = (char *)*puVar5;
  *puVar5 = pcVar4 + 1;
  *pcVar4 = param_2 + -0x30;
  iVar3 = puVar5[1];
  puVar5[1] = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar5[3])(param_1), iVar3 == 0)) {
    puVar5 = (undefined4 *)*param_1;
    puVar5[5] = 0x18;
    (*(code *)*puVar5)(param_1);
  }
  if (0 < param_1[0x3d]) {
    uVar9 = 0;
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar3 = 0;
    puVar5 = (undefined4 *)(iVar7 + 0x24);
    piVar8 = param_1 + 0x3e;
    do {
      iVar1 = *piVar8;
      if ((param_1[0x39] == 0) || ((param_1[0x4f] == 0 && (param_1[0x51] == 0)))) {
        puVar6 = *(undefined4 **)(iVar7 + *(int *)(iVar1 + 0x14) * 4 + 0x4c);
        *puVar6 = uVar9;
        puVar6[1] = uVar10;
        puVar6[2] = uVar11;
        puVar6[3] = uVar12;
        puVar6[4] = uVar9;
        puVar6[5] = uVar10;
        puVar6[6] = uVar11;
        puVar6[7] = uVar12;
        puVar6[8] = uVar9;
        puVar6[9] = uVar10;
        puVar6[10] = uVar11;
        puVar6[0xb] = uVar12;
        puVar6[0xc] = uVar9;
        puVar6[0xd] = uVar10;
        puVar6[0xe] = uVar11;
        puVar6[0xf] = uVar12;
        *puVar5 = 0;
        puVar5[4] = 0;
        if (param_1[0x39] != 0) goto LAB_0003d93e;
LAB_0003d902:
        memset(*(void **)(iVar7 + *(int *)(iVar1 + 0x18) * 4 + 0x8c),0,0x100);
      }
      else {
LAB_0003d93e:
        if (param_1[0x50] != 0) goto LAB_0003d902;
      }
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar3 < param_1[0x3d]);
  }
  *(undefined8 *)(iVar7 + 0xc) = 0x1000000000000;
  *(undefined8 *)(iVar7 + 0x14) = 0;
  *(undefined4 *)(iVar7 + 0x1c) = 0xb;
  *(undefined4 *)(iVar7 + 0x20) = 0xffffffff;
  return;
}
