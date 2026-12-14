// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013778
// 地址：0x13778
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00013778(char *param_1,int param_2,int param_3,int param_4,char *param_5)

{
  char *pcVar1;
  undefined2 *puVar2;
  char *pcVar3;
  int iVar4;

  if (param_1 < param_5 + param_4 * -3) {
    iVar4 = param_2 + param_3 * 2;
    do {
      *param_1 = *(char *)(param_2 + 1) + -0x80;
      puVar2 = (undefined2 *)(param_2 + param_3);
      param_2 = param_2 + param_3 * 4;
      param_1[param_4] = (char)((ushort)*puVar2 >> 8) + -0x80;
      param_1[param_4 * 2] = *(char *)(iVar4 + 1) + -0x80;
      puVar2 = (undefined2 *)(iVar4 + param_3);
      iVar4 = iVar4 + param_3 * 4;
      param_1[param_4 * 3] = (char)((ushort)*puVar2 >> 8) + -0x80;
      param_1 = param_1 + param_4 * 4;
    } while (param_1 < param_5 + param_4 * -3);
  }
  if (param_1 < param_5) {
    if (param_4 == 1) {
      do {
        pcVar1 = (char *)(param_2 + 1);
        param_2 = param_2 + param_3;
        pcVar3 = param_1 + 1;
        *param_1 = *pcVar1 + -0x80;
        param_1 = pcVar3;
      } while (pcVar3 < param_5);
    }
    else {
      do {
        pcVar1 = (char *)(param_2 + 1);
        param_2 = param_2 + param_3;
        *param_1 = *pcVar1 + -0x80;
        param_1 = param_1 + param_4;
      } while (param_1 < param_5);
    }
  }
  return;
}
