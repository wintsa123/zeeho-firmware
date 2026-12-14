// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x108、0x100，返回处理结果。
// 名称：FUN_0021e33c
// 地址：0x21e33c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0021e33c(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;

  puVar6 = *(undefined2 **)(param_1 + 0xe8);
  iVar4 = *(int *)(param_1 + 0xec);
  iVar5 = *(int *)(param_1 + 0x108);
  puVar3 = *(undefined2 **)(param_1 + 0x100);
  if (iVar4 - (int)puVar6 < 2) {
    uVar2 = 0;
    puVar7 = puVar6;
    uVar1 = uVar2;
  }
  else {
    puVar7 = puVar6 + 1;
    *(undefined2 **)(param_1 + 0xe8) = puVar7;
    uVar1 = *puVar6;
    if (iVar4 - (int)puVar7 < 2) {
      uVar2 = 0;
    }
    else {
      puVar7 = puVar6 + 2;
      *(undefined2 **)(param_1 + 0xe8) = puVar7;
      uVar2 = puVar6[1];
    }
  }
  puVar3[4] = uVar2;
  puVar3[5] = uVar2;
  puVar3[6] = uVar2;
  puVar3[7] = uVar2;
  *puVar3 = uVar1;
  puVar3[1] = uVar1;
  puVar3[2] = uVar1;
  puVar3[3] = uVar1;
  puVar3[iVar5] = uVar1;
  puVar3[iVar5 + 4] = uVar2;
  puVar3[iVar5 + 5] = uVar2;
  puVar3[iVar5 + 6] = uVar2;
  puVar3[iVar5 + 7] = uVar2;
  puVar3[iVar5 + 1] = uVar1;
  puVar3[iVar5 + 2] = uVar1;
  puVar3[iVar5 + 3] = uVar1;
  puVar3[iVar5 * 2] = uVar1;
  puVar3[iVar5 * 2 + 4] = uVar2;
  puVar3[iVar5 * 2 + 5] = uVar2;
  puVar3[iVar5 * 2 + 6] = uVar2;
  puVar3[iVar5 * 2 + 7] = uVar2;
  puVar3[iVar5 * 2 + 1] = uVar1;
  puVar3[iVar5 * 2 + 2] = uVar1;
  puVar3[iVar5 * 2 + 3] = uVar1;
  puVar3[iVar5 * 3] = uVar1;
  puVar3[iVar5 * 3 + 4] = uVar2;
  puVar3[iVar5 * 3 + 5] = uVar2;
  puVar3[iVar5 * 3 + 6] = uVar2;
  puVar3[iVar5 * 3 + 7] = uVar2;
  puVar3[iVar5 * 3 + 1] = uVar1;
  puVar3[iVar5 * 3 + 2] = uVar1;
  puVar3[iVar5 * 3 + 3] = uVar1;
  if (iVar4 - (int)puVar7 < 2) {
    uVar2 = 0;
    uVar1 = 0;
  }
  else {
    *(undefined2 **)(param_1 + 0xe8) = puVar7 + 1;
    uVar1 = *puVar7;
    if (iVar4 - (int)(puVar7 + 1) < 2) {
      uVar2 = 0;
    }
    else {
      *(undefined2 **)(param_1 + 0xe8) = puVar7 + 2;
      uVar2 = puVar7[1];
    }
  }
  puVar3[iVar5 * 4] = uVar1;
  puVar3[iVar5 * 4 + 1] = uVar1;
  puVar3[iVar5 * 4 + 2] = uVar1;
  puVar3[iVar5 * 4 + 3] = uVar1;
  puVar3[iVar5 * 4 + 4] = uVar2;
  puVar3[iVar5 * 4 + 5] = uVar2;
  puVar3[iVar5 * 4 + 6] = uVar2;
  puVar3[iVar5 * 4 + 7] = uVar2;
  puVar3[iVar5 * 5] = uVar1;
  puVar3[iVar5 * 5 + 1] = uVar1;
  puVar3[iVar5 * 5 + 2] = uVar1;
  puVar3[iVar5 * 5 + 3] = uVar1;
  puVar3[iVar5 * 5 + 4] = uVar2;
  puVar3[iVar5 * 5 + 5] = uVar2;
  puVar3[iVar5 * 5 + 6] = uVar2;
  puVar3[iVar5 * 5 + 7] = uVar2;
  puVar3[iVar5 * 6] = uVar1;
  puVar3[iVar5 * 6 + 1] = uVar1;
  puVar3[iVar5 * 6 + 2] = uVar1;
  puVar3[iVar5 * 6 + 3] = uVar1;
  puVar3[iVar5 * 6 + 4] = uVar2;
  puVar3[iVar5 * 6 + 5] = uVar2;
  puVar3[iVar5 * 6 + 6] = uVar2;
  puVar3[iVar5 * 6 + 7] = uVar2;
  puVar3[iVar5 * 7] = uVar1;
  puVar3[iVar5 * 7 + 1] = uVar1;
  puVar3[iVar5 * 7 + 2] = uVar1;
  puVar3[iVar5 * 7 + 3] = uVar1;
  puVar3[iVar5 * 7 + 4] = uVar2;
  puVar3[iVar5 * 7 + 5] = uVar2;
  puVar3[iVar5 * 7 + 6] = uVar2;
  puVar3[iVar5 * 7 + 7] = uVar2;
  return 0;
}
