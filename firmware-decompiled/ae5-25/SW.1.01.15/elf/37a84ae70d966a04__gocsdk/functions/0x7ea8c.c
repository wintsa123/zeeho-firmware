// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2d1、0x297c、0x5f56。
// 名称：FUN_0007ea8c
// 地址：0x7ea8c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007ea8c(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  if (param_3 != 0) {
    iVar4 = 0;
    piVar2 = param_1;
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      *param_2 = piVar2[7] * 0x5a +
                 piVar2[6] * 0x2d1 +
                 piVar2[4] * 0x297c +
                 piVar2[3] * 0x5f56 +
                 piVar2[2] * 0x982 + piVar2[1] * -0x93a + param_1[iVar1] * 0x2ff + 0x4000 +
                 piVar2[5] * -0xefe;
      piVar3 = piVar2 + 4;
      param_2[1] = piVar2[7] * -0x17d +
                   piVar2[6] * -0xa56 +
                   piVar2[5] * 0x4a76 +
                   *piVar3 * 0x4a76 +
                   piVar2[3] * -0xa56 + piVar2[2] * -0x17d + piVar2[1] * 0x182 + 0x4000 +
                   piVar2[8] * 0x182;
      param_2[2] = piVar2[9] * 0x2ff +
                   piVar2[8] * -0x93a +
                   piVar2[7] * 0x982 +
                   piVar2[6] * 0x5f56 +
                   piVar2[5] * 0x297c +
                   piVar2[3] * 0x2d1 + piVar2[2] * 0x5a + 0x4000 + *piVar3 * -0xefe;
      piVar2 = piVar3;
      param_2 = param_2 + 3;
    } while (iVar4 != param_3);
  }
  return;
}
