// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013ad8
// 地址：0x13ad8
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00013ad8(char *param_1,char *param_2,int param_3,int param_4,char *param_5)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar3 = param_5 + param_4 * -3;
  if (param_1 < pcVar3) {
    if (param_3 == 1) {
      pcVar2 = param_2 + 2;
      do {
        pcVar1 = param_2 + 3;
        param_2 = param_2 + 4;
        *param_1 = *pcVar1 + -0x80;
        param_1[param_4] = *param_2 + -0x80;
        param_1[param_4 * 2] = pcVar2[3] + -0x80;
        param_1[param_4 * 3] = pcVar2[4] + -0x80;
        param_1 = param_1 + param_4 * 4;
        pcVar2 = pcVar2 + 4;
      } while (param_1 < pcVar3);
    }
    else {
      pcVar2 = param_2 + param_3 * 2;
      do {
        *param_1 = param_2[3] + -0x80;
        pcVar1 = param_2 + param_3;
        param_2 = param_2 + param_3 * 4;
        param_1[param_4] = (char)((uint)*(undefined4 *)pcVar1 >> 0x18) + -0x80;
        param_1[param_4 * 2] = pcVar2[3] + -0x80;
        pcVar1 = pcVar2 + param_3;
        pcVar2 = pcVar2 + param_3 * 4;
        param_1[param_4 * 3] = (char)((uint)*(undefined4 *)pcVar1 >> 0x18) + -0x80;
        param_1 = param_1 + param_4 * 4;
      } while (param_1 < pcVar3);
    }
  }
  if (param_1 < param_5) {
    if (param_4 == 1) {
      do {
        pcVar3 = param_2 + 3;
        param_2 = param_2 + param_3;
        pcVar2 = param_1 + 1;
        *param_1 = *pcVar3 + -0x80;
        param_1 = pcVar2;
      } while (pcVar2 < param_5);
    }
    else {
      do {
        pcVar3 = param_2 + 3;
        param_2 = param_2 + param_3;
        *param_1 = *pcVar3 + -0x80;
        param_1 = param_1 + param_4;
      } while (param_1 < param_5);
    }
  }
  return;
}
