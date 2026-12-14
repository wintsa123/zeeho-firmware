// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1b9、0xec7、0x3267。
// 名称：FUN_0007e95c
// 地址：0x7e95c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007e95c(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;

  if (param_3 != 0) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      piVar1 = param_1 + 3;
      *param_2 = param_1[6] * 0x1b9 +
                 param_1[5] * -0xec7 +
                 param_1[4] * 0x3267 +
                 *piVar1 * 0x5af5 +
                 param_1[2] * 0x43f + *param_1 * 0x30a + 0x4000 + param_1[1] * -0x802 +
                 param_1[7] * 0xde;
      param_2[1] = param_1[8] * 0x30a +
                   param_1[6] * 0x43f +
                   param_1[5] * 0x5af5 +
                   param_1[4] * 0x3267 +
                   *piVar1 * -0xec7 + param_1[2] * 0x1b9 + param_1[1] * 0xde + 0x4000 +
                   param_1[7] * -0x802;
      param_1 = piVar1;
      param_2 = param_2 + 2;
    } while (iVar2 != param_3);
  }
  return;
}
