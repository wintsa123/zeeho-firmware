// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff。
// 名称：FUN_0003b9ec
// 地址：0x3b9ec
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003b9ec(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  double *pdVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;

  iVar7 = param_2;
  while (iVar7 < (param_3 + -1) / 2) {
    iVar3 = iVar7 + 1;
    puVar8 = (undefined4 *)(iVar7 * 0x10 + param_1);
    iVar7 = iVar3 * 2;
    if (*(double *)(param_1 + iVar3 * 0x20) < *(double *)(param_1 + (iVar3 * 2 + 0xfffffff) * 0x10))
    {
      iVar7 = iVar7 + -1;
    }
    puVar4 = (undefined4 *)(param_1 + iVar7 * 0x10);
    uVar1 = puVar4[1];
    uVar2 = puVar4[2];
    uVar5 = puVar4[3];
    *puVar8 = *puVar4;
    puVar8[1] = uVar1;
    puVar8[2] = uVar2;
    puVar8[3] = uVar5;
  }
  if ((-1 < param_3 << 0x1f) && (iVar7 == (param_3 + -2) / 2)) {
    puVar8 = (undefined4 *)(iVar7 * 0x10 + param_1);
    iVar3 = param_1 + (iVar7 + 1) * 0x20;
    uVar5 = *(undefined4 *)(iVar3 + -4);
    uVar2 = *(undefined4 *)(iVar3 + -8);
    uVar1 = *(undefined4 *)(iVar3 + -0xc);
    iVar7 = (iVar7 + 1) * 2 + -1;
    *puVar8 = *(undefined4 *)(iVar3 + -0x10);
    puVar8[1] = uVar1;
    puVar8[2] = uVar2;
    puVar8[3] = uVar5;
  }
  iVar3 = (iVar7 + -1) - (iVar7 + -1 >> 0x1f);
  while( true ) {
    iVar9 = iVar3 >> 1;
    puVar8 = (undefined4 *)(param_1 + iVar7 * 0x10);
    if (iVar7 <= param_2) break;
    pdVar6 = (double *)(param_1 + iVar9 * 0x10);
    if ((double)CONCAT44(param_6,param_5) <= *pdVar6) break;
    uVar1 = *(undefined4 *)((int)pdVar6 + 4);
    uVar2 = *(undefined4 *)(pdVar6 + 1);
    uVar5 = *(undefined4 *)((int)pdVar6 + 0xc);
    *puVar8 = *(undefined4 *)pdVar6;
    puVar8[1] = uVar1;
    puVar8[2] = uVar2;
    puVar8[3] = uVar5;
    iVar3 = (iVar9 + -1) - (iVar9 + -1 >> 0x1f);
    iVar7 = iVar9;
  }
  *puVar8 = param_5;
  puVar8[1] = param_6;
  puVar8[2] = param_7;
  puVar8[3] = param_8;
  return;
}
