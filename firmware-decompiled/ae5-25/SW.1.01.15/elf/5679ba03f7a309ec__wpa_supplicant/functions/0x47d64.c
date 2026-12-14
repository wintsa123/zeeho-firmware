// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00047d64
// 地址：0x47d64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00047d64(int *param_1,void *param_2)

{
  int iVar1;

  while ((param_1 != (int *)0x0 && (iVar1 = memcmp(param_2,param_1 + 2,6), iVar1 != 0))) {
    param_1 = (int *)*param_1;
  }
  return (int)param_1;
}
