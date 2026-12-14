// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4202dcdc
// 地址：0x4202dcdc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202dcdc(int *param_1,int param_2,int param_3,int *param_4,int param_5)

{
  char *pcVar1;
  char *pcVar3;
  char *pcVar2;
  char *pcVar4;

  if (param_4[1] - param_5 < param_3) {
    return 0;
  }
  pcVar1 = (char *)(param_2 + *param_1);
  if (pcVar1 != pcVar1 + param_3) {
    pcVar4 = (char *)(*param_4 + param_5 + -1);
    pcVar3 = pcVar1;
    do {
      pcVar2 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 != *pcVar3) {
        return 0;
      }
      pcVar3 = pcVar2;
    } while (pcVar1 + param_3 != pcVar2);
  }
  return 1;
}
