// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc、avio_seek、av_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00093780
// 地址：0x93780
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 * FUN_00093780(int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar5;
  int *piVar4;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;

  puVar1 = (undefined8 *)av_malloc(0x20);
  if (puVar1 != (undefined8 *)0x0) {
    if (*(uint *)(param_1 + 0x18) < 0x3ffffff) {
      iVar2 = av_malloc(*(uint *)(param_1 + 0x18) << 5);
      *(int *)((int)puVar1 + 0x1c) = iVar2;
      if (iVar2 != 0) {
        uVar12 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
        uVar10 = *(undefined4 *)(param_1 + 0x518);
        uVar9 = *(undefined4 *)(param_1 + 0x4f4);
        *(undefined4 *)(param_1 + 0x518) = 2500000;
        uVar6 = *(undefined4 *)(param_1 + 0x508);
        *(undefined4 *)((int)puVar1 + 0x14) = uVar10;
        *(undefined4 *)(param_1 + 0x4f4) = 0;
        *(undefined4 *)(puVar1 + 2) = uVar6;
        *(undefined4 *)(param_1 + 0x508) = 0;
        *puVar1 = uVar12;
        uVar6 = *(undefined4 *)(param_1 + 0x510);
        iVar2 = *(int *)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x510) = 0;
        *(undefined4 *)(puVar1 + 1) = uVar9;
        *(undefined4 *)((int)puVar1 + 0xc) = uVar6;
        *(int *)(puVar1 + 3) = iVar2;
        if (iVar2 == 0) {
          return puVar1;
        }
        piVar3 = *(int **)(param_1 + 0x1c);
        piVar4 = piVar3;
        puVar7 = *(undefined4 **)((int)puVar1 + 0x1c);
        do {
          piVar5 = piVar4 + 1;
          iVar8 = *piVar4;
          uVar9 = *(undefined4 *)(iVar8 + 0xe4);
          uVar11 = *(undefined4 *)(iVar8 + 0xf8);
          uVar6 = *(undefined4 *)(iVar8 + 0xec);
          puVar7[2] = *(undefined4 *)(iVar8 + 0xe0);
          puVar7[3] = uVar9;
          uVar9 = *(undefined4 *)(iVar8 + 0xd8);
          uVar10 = *(undefined4 *)(iVar8 + 0xdc);
          *puVar7 = uVar11;
          puVar7[6] = uVar6;
          puVar7[4] = uVar9;
          puVar7[5] = uVar10;
          *(undefined4 *)(iVar8 + 0xf8) = 0;
          *(undefined4 *)(iVar8 + 0xe0) = 0;
          *(undefined4 *)(iVar8 + 0xe4) = 0x80000000;
          *(undefined4 *)(iVar8 + 0xd8) = 0;
          *(undefined4 *)(iVar8 + 0xdc) = 0x80000000;
          *(undefined4 *)(iVar8 + 0xec) = 0x9c4;
          piVar4 = piVar5;
          puVar7 = puVar7 + 8;
        } while (piVar3 + iVar2 != piVar5);
        return puVar1;
      }
    }
    else {
      *(undefined4 *)((int)puVar1 + 0x1c) = 0;
    }
    av_free(puVar1);
  }
  return (undefined8 *)0x0;
}
