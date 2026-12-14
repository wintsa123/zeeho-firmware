// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0008b624
// 地址：0x8b624
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0008b624(int param_1,void *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + (*(byte *)((int)param_2 + 5) + 8) * 4);
  while ((iVar2 != 0 && (iVar1 = memcmp((void *)(iVar2 + 8),param_2,6), iVar1 != 0))) {
    iVar2 = *(int *)(iVar2 + 4);
  }
  return iVar2;
}
