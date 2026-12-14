// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c43c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007f080
// 地址：0x7f080
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007f080(int param_1,int param_2,int *param_3,uint param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int aiStack_a0 [6];
  undefined1 auStack_88 [48];
  undefined1 auStack_58 [52];

  if (*(char *)(param_1 + 2) != '\x01') {
    return;
  }
  piVar4 = param_3 + 6;
  piVar7 = (int *)(param_2 + -4);
  do {
    piVar7 = piVar7 + 1;
    iVar5 = *piVar7;
    piVar2 = (int *)(iVar5 + -4);
    piVar3 = aiStack_a0 + 3;
    do {
      piVar1 = piVar2 + 1;
      if ((int)param_4 < 1) {
        iVar6 = *param_3;
        piVar3[-3] = *piVar1 >> (-param_4 & 0xff);
        iVar6 = *(int *)((int)piVar2 + iVar6 + (4 - iVar5)) >> (-param_4 & 0xff);
      }
      else {
        piVar3[-3] = *piVar1 << (param_4 & 0xff);
        iVar6 = *(int *)((int)piVar2 + *param_3 + (4 - iVar5)) << (param_4 & 0xff);
      }
      *piVar3 = iVar6;
      piVar2 = piVar1;
      piVar3 = piVar3 + 1;
    } while ((int *)(iVar5 + 8) != piVar1);
    param_3 = param_3 + 1;
    FUN_0009c43c(param_1 + 0x470,aiStack_a0,aiStack_a0 + 3,auStack_88,auStack_58);
  } while (param_3 != piVar4);
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}
