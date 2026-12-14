// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，返回处理结果。
// 名称：FUN_0007d53c
// 地址：0x7d53c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0007d53c(int *param_1)

{
  int iVar1;

  iVar1 = 0;
  for (param_1 = (int *)*param_1; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
    iVar1 = iVar1 + param_1[9];
  }
  return iVar1;
}
