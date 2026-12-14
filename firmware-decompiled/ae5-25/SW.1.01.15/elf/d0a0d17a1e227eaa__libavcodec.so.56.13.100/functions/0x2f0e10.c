// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002f0e10
// 地址：0x2f0e10
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002f0e10(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_40 [10];

  iVar4 = 4;
  local_40[0] = *param_2 << 4;
  piVar1 = param_1;
  piVar3 = local_40;
  iVar5 = 0;
  while( true ) {
    piVar2 = piVar1;
    param_2 = param_2 + 1;
    *(int *)((int)piVar2 + iVar4) = *param_2 << 4;
    *piVar2 = *piVar3 + (*param_2 * *(int *)((int)piVar3 + iVar4 + -4) >> 0xc);
    if (((((iVar5 != 0) &&
          (piVar2[1] = piVar3[1] + (*param_2 * *(int *)((int)piVar3 + iVar4 + -8) >> 0xc),
          iVar5 != 1)) &&
         (piVar2[2] = piVar3[2] + (*param_2 * *(int *)((int)piVar3 + iVar4 + -0xc) >> 0xc),
         iVar5 != 2)) &&
        ((piVar2[3] = piVar3[3] + (*param_2 * *(int *)((int)piVar3 + iVar4 + -0x10) >> 0xc),
         iVar5 != 3 &&
         (piVar2[4] = piVar3[4] + (*param_2 * *(int *)((int)piVar3 + iVar4 + -0x14) >> 0xc),
         iVar5 != 4)))) &&
       ((piVar2[5] = piVar3[5] + (*param_2 * *(int *)((int)piVar3 + iVar4 + -0x18) >> 0xc),
        iVar5 != 5 &&
        ((piVar2[6] = piVar3[6] + (*param_2 * *(int *)((int)piVar3 + iVar4 + -0x1c) >> 0xc),
         iVar5 != 6 &&
         (piVar2[7] = piVar3[7] + (*param_2 * *(int *)((int)piVar3 + iVar4 + -0x20) >> 0xc),
         iVar5 == 8)))))) {
      piVar2[8] = piVar3[8] + (*param_2 * *(int *)((int)piVar3 + iVar4 + -0x24) >> 0xc);
    }
    iVar4 = iVar4 + 4;
    if (iVar5 + 1 == 9) break;
    piVar1 = piVar3;
    piVar3 = piVar2;
    iVar5 = iVar5 + 1;
  }
  param_1[1] = param_1[1] >> 4;
  *param_1 = *param_1 >> 4;
  param_1[2] = param_1[2] >> 4;
  param_1[3] = param_1[3] >> 4;
  param_1[4] = param_1[4] >> 4;
  param_1[5] = param_1[5] >> 4;
  param_1[6] = param_1[6] >> 4;
  param_1[7] = param_1[7] >> 4;
  param_1[8] = param_1[8] >> 4;
  param_1[9] = param_1[9] >> 4;
  return;
}
