// 功能：内部函数：作为内部辅助例程执行数据处理；调用 jpeg_get_small，操作全局量 DAT_00046ab4、LAB_0003d2f6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003d238
// 地址：0x3d238
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

int FUN_0003d238(int *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *local_34;

  iVar6 = param_1[1];
  if (1000000000 < param_3) {
    puVar3 = (undefined4 *)*param_1;
    *(undefined8 *)(puVar3 + 5) = 0x700000036;
    (*(code *)*puVar3)();
  }
  uVar4 = param_3 + 0xf & 0xfffffff0;
  uVar5 = uVar4 + 0x1b;
  if (1000000000 < uVar5) {
    puVar3 = (undefined4 *)*param_1;
    *(undefined8 *)(puVar3 + 5) = 0x100000036;
    (*(code *)*puVar3)(param_1);
  }
  if (1 < param_2) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0xe;
    puVar3[6] = param_2;
    (*(code *)*puVar3)(param_1);
  }
  iVar7 = iVar6 + param_2 * 4;
  puVar3 = *(undefined4 **)(iVar7 + 0x34);
  if (puVar3 == (undefined4 *)0x0) {
    uVar2 = *(uint *)(&DAT_00046ab4 + param_2 * 4);
    local_34 = puVar3;
LAB_0003d2f6:
    uVar8 = 1000000000 - uVar5;
    if (uVar2 <= 1000000000 - uVar5) {
      uVar8 = uVar2;
    }
    while( true ) {
      puVar3 = (undefined4 *)jpeg_get_small(param_1,uVar5 + uVar8);
      if (puVar3 != (undefined4 *)0x0) break;
      if (uVar8 < 100) {
        puVar3 = (undefined4 *)*param_1;
        *(undefined8 *)(puVar3 + 5) = 0x200000036;
        (*(code *)*puVar3)(param_1);
      }
      uVar8 = uVar8 >> 1;
    }
    *(uint *)(iVar6 + 0x4c) = *(int *)(iVar6 + 0x4c) + uVar5 + uVar8;
    puVar3[2] = uVar8 + uVar4;
    *puVar3 = 0;
    puVar3[1] = 0;
    if (local_34 == (undefined4 *)0x0) {
      *(undefined4 **)(iVar7 + 0x34) = puVar3;
      iVar6 = 0;
    }
    else {
      iVar6 = 0;
      *local_34 = puVar3;
    }
  }
  else {
    while ((uint)puVar3[2] < uVar4) {
      if ((undefined4 *)*puVar3 == (undefined4 *)0x0) {
        uVar2 = *(uint *)(&DAT_00046abc + param_2 * 4);
        local_34 = puVar3;
        goto LAB_0003d2f6;
      }
      puVar3 = (undefined4 *)*puVar3;
    }
    iVar6 = puVar3[1];
    uVar8 = puVar3[2] - uVar4;
    uVar4 = uVar4 + iVar6;
  }
  puVar1 = puVar3 + 3;
  puVar3[1] = uVar4;
  puVar3[2] = uVar8;
  if (((uint)puVar1 & 0xf) != 0) {
    puVar1 = (undefined4 *)((int)puVar1 + (0x10 - ((uint)puVar1 & 0xf)));
  }
  return (int)puVar1 + iVar6;
}
