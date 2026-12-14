// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff9、0x427、0x827。
// 名称：FUN_00239920
// 地址：0x239920
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00239920(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;

  uVar4 = param_2[2];
  if ((-uVar4 & 7) != 0) {
    uVar4 = uVar4 + (-uVar4 & 7);
    if ((uint)param_2[4] <= uVar4) {
      uVar4 = param_2[4];
    }
    param_2[2] = uVar4;
  }
  iVar1 = param_2[3];
  uVar2 = uVar4 + 7 & (int)uVar4 >> 0x20;
  if (uVar4 < 0xfffffff9) {
    uVar2 = uVar4;
  }
  iVar7 = *param_2;
  *(undefined4 *)(param_1 + 8) = 0x80;
  iVar6 = iVar7 + ((int)uVar2 >> 3);
  iVar5 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0x14) = iVar6;
  *(int *)(param_1 + 0x18) = iVar6;
  *(int *)(param_1 + 0x1c) = iVar6 + ((int)(iVar1 - uVar4) >> 3);
  puVar8 = (undefined1 *)(param_1 + 0x427);
  iVar1 = 0;
  if (iVar5 < 10) {
    iVar5 = 10;
  }
  *(uint *)(param_1 + 4) = (uint)(*(byte *)(iVar7 + ((int)uVar2 >> 3)) >> 1);
  *(uint *)(param_1 + 0x10) = iVar5 - 10U;
  do {
    puVar3 = (uint *)(param_1 + iVar1 * 4 + 0x20);
    iVar6 = iVar1;
    do {
      iVar1 = iVar6;
      puVar3 = puVar3 + 1;
      iVar6 = iVar1 + 1;
    } while (*puVar3 <= (uint)((int)(puVar8 + (-0x427 - param_1)) << (iVar5 - 10U & 0xff)));
    puVar8 = puVar8 + 1;
    *puVar8 = (char)iVar1;
  } while (puVar8 != (undefined1 *)(param_1 + 0x827));
  return;
}
