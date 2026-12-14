// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3ffffffe。
// 名称：FUN_002316f0
// 地址：0x2316f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002316f0(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  uVar1 = param_2 + 1;
  if (uVar1 == param_3) {
    return;
  }
  iVar7 = param_1 + uVar1 * 4;
  uVar2 = uVar1 >> 1;
  *(undefined4 *)(iVar7 + -8) = *(undefined4 *)(param_1 + uVar1 * 4);
  iVar5 = param_1 + (param_3 + 0x3ffffffe) * 4;
  uVar6 = (int)(param_3 + 1) >> 1;
  *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(param_1 + (param_3 + 0x3ffffffe) * 4);
  *(undefined4 *)(iVar7 + -0xc) = *(undefined4 *)(iVar7 + 4);
  *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar5 + -4);
  if ((int)(uVar1 >> 1) <= (int)uVar6) {
    piVar3 = (int *)(param_1 + uVar2 * 8);
    do {
      piVar4 = piVar3 + 2;
      piVar3[-1] = piVar3[-1] - (piVar3[-2] + *piVar3 >> 1);
      piVar3 = piVar4;
    } while ((int *)(param_1 + 8 + uVar6 * 8) != piVar4);
    if ((int)uVar2 < (int)uVar6) {
      iVar5 = *(int *)(uVar2 * 8 + param_1 + -4);
      do {
        iVar7 = *(int *)(param_1 + 4 + uVar2 * 8);
        *(int *)(param_1 + uVar2 * 8) = *(int *)(param_1 + uVar2 * 8) + (iVar5 + iVar7 + 2 >> 2);
        uVar2 = uVar2 + 1;
        iVar5 = iVar7;
      } while (uVar2 != uVar6);
    }
  }
  return;
}
