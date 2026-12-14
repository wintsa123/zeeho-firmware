// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00172524，包含循环遍历，读写参数对象字段。
// 名称：FUN_00085890
// 地址：0x85890
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00085890(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  for (iVar1 = DAT_00172524; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x40)) {
    iVar2 = iVar2 + 1;
  }
  *param_1 = iVar2;
  return;
}
