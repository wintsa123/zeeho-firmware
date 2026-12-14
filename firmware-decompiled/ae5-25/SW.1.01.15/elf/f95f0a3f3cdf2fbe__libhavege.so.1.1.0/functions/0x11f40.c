// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x180、0x3f0、0x3ec。
// 名称：FUN_00011f40
// 地址：0x11f40
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00011f40(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar5;
  uint *puVar4;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  iVar6 = *(int *)(param_1 + 0x180);
  if (iVar6 < 1) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    iVar7 = param_1;
    do {
      if (((*(int *)(iVar7 + 0x3f0) == param_4) && (*(int *)(iVar7 + 0x3ec) == param_5)) &&
         (*(int *)(iVar7 + 0x3f4) == param_6)) break;
      iVar2 = iVar2 + 1;
      iVar7 = iVar7 + 0x34;
    } while (iVar2 != iVar6);
    if (7 < iVar2) {
      return;
    }
  }
  if (param_3 == 0xffffffff) {
    iVar7 = 0;
    iVar8 = iVar2 * 0x34 + param_1;
    puVar1 = (uint *)(iVar2 * 0x34 + 0x3c0 + param_1);
    puVar4 = (uint *)(param_1 + 0x120);
    do {
      puVar5 = puVar4 + 1;
      uVar3 = *puVar4;
      puVar1 = puVar1 + 1;
      uVar9 = *puVar1;
      *puVar1 = uVar3 | uVar9;
      if (((uVar3 | uVar9) != 0) && (*(int *)(iVar8 + 0x3e4) < iVar7)) {
        *(int *)(iVar8 + 0x3e4) = iVar7;
      }
      iVar7 = iVar7 + 1;
      puVar4 = puVar5;
    } while ((uint *)(param_1 + 0x140) != puVar5);
  }
  else {
    uVar3 = param_3 >> 5;
    if (param_3 < 0x100) {
      iVar7 = iVar2 * 0x34 + param_1;
      if (*(int *)(iVar7 + 0x3e4) < (int)uVar3) {
        *(uint *)(iVar7 + 0x3e4) = uVar3;
      }
      iVar7 = param_1 + (iVar2 * 0xd + uVar3) * 4;
      *(uint *)(iVar7 + 0x3c4) = *(uint *)(iVar7 + 0x3c4) | 1 << (param_3 & 0x1f);
    }
  }
  iVar7 = iVar2 * 0x34 + param_1;
  *(uint *)(iVar7 + 1000) = *(uint *)(iVar7 + 1000) | param_2;
  if (iVar6 <= iVar2) {
    *(int *)(iVar7 + 0x3f0) = param_4;
    *(int *)(iVar7 + 0x3ec) = param_5;
    *(int *)(iVar7 + 0x3f4) = param_6;
    *(int *)(param_1 + 0x180) = iVar6 + 1;
  }
  return;
}
