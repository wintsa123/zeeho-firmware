// 功能：实现 _obstack_newchunk：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffc。
// 名称：_obstack_newchunk
// 地址：0x41dc9224
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _obstack_newchunk(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;

  uVar7 = param_1[3] - param_1[2];
  iVar11 = param_1[1];
  iVar9 = uVar7 + param_2 + ((int)uVar7 >> 3) + param_1[6] + 100;
  if (iVar9 < *param_1) {
    iVar9 = *param_1;
  }
  pcVar4 = (code *)param_1[7];
  if ((int)((uint)*(byte *)(param_1 + 10) << 0x1f) < 0) {
    piVar2 = (int *)(*pcVar4)(param_1[9],iVar9,param_1[6],pcVar4,param_4);
  }
  else {
    piVar2 = (int *)(*pcVar4)(iVar9);
  }
  if (piVar2 == (int *)0x0) {
    (*obstack_alloc_failed_handler)();
  }
  uVar5 = param_1[6];
  param_1[1] = (int)piVar2;
  piVar2[1] = iVar11;
  param_1[4] = iVar9 + (int)piVar2;
  *piVar2 = iVar9 + (int)piVar2;
  uVar8 = (int)piVar2 + uVar5 + 8 & ~uVar5;
  if ((int)uVar5 < 7) {
    uVar5 = 0;
  }
  else {
    if (uVar7 >> 2 != 0) {
      puVar10 = (undefined4 *)param_1[2];
      puVar6 = puVar10 + (uVar7 >> 2);
      do {
        puVar3 = (undefined4 *)((-4 - (int)puVar10) + uVar8 + (int)puVar6);
        puVar6 = puVar6 + -1;
        *puVar3 = *puVar6;
      } while (puVar10 != puVar6);
    }
    uVar5 = uVar7 & 0xfffffffc;
  }
  if ((int)uVar5 < (int)uVar7) {
    do {
      *(undefined1 *)(uVar8 + uVar5) = *(undefined1 *)(param_1[2] + uVar5);
      uVar5 = uVar5 + 1;
    } while (uVar7 != uVar5);
  }
  bVar1 = *(byte *)(param_1 + 10);
  if ((-1 < (int)((uint)bVar1 << 0x1e)) && (param_1[2] == (iVar11 + 8 + param_1[6] & ~param_1[6])))
  {
    piVar2[1] = *(int *)(iVar11 + 4);
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      (*(code *)param_1[8])(param_1[9],iVar11);
    }
    else {
      (*(code *)param_1[8])(iVar11);
    }
  }
  param_1[2] = uVar8;
  param_1[3] = uVar7 + uVar8;
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) & 0xfd;
  return;
}
