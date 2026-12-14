// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x50c、0x534。
// 名称：FUN_00028b84
// 地址：0x28b84
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00028b84(int param_1,int param_2,int *param_3)

{
  int iVar1;

  iVar1 = *param_3;
  if (iVar1 < 8) {
    while (*(char *)(param_2 + (iVar1 >> 1)) != '\0') {
      iVar1 = iVar1 + 1;
      if (iVar1 == 8) {
        *param_3 = 9;
        return param_1;
      }
    }
    *param_3 = iVar1 + 1;
  }
  else {
    *param_3 = iVar1 + 1;
    if (iVar1 == 8) {
      return param_1;
    }
  }
  return *(int *)(param_1 + 0x50c) + *(int *)(param_1 + 0x534) * iVar1 * 4;
}
