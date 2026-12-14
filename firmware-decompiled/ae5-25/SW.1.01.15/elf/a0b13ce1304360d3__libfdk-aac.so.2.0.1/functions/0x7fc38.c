// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x274、0x275、0x276。
// 名称：FUN_0007fc38
// 地址：0x7fc38
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007fc38(char *param_1,char *param_2)

{
  int iVar1;
  int *piVar3;
  int *piVar2;

  param_1[1] = *param_2;
  *param_1 = param_2[2];
  if (*param_2 == '\0') {
    return;
  }
  if (0xf < (byte)param_2[1]) {
    param_2[0x274] = -100;
    param_2[0x275] = -1;
    param_2[0x276] = -1;
    param_2[0x277] = -1;
    return;
  }
  iVar1 = -100;
  piVar2 = (int *)(param_2 + ((byte)param_2[1] + 0x8d) * 4);
  do {
    piVar3 = piVar2 + 1;
    if (iVar1 < *piVar2) {
      iVar1 = *piVar2;
    }
    piVar2 = piVar3;
  } while (piVar3 != (int *)(param_2 + 0x274));
  *(int *)(param_2 + 0x274) = iVar1;
  return;
}
