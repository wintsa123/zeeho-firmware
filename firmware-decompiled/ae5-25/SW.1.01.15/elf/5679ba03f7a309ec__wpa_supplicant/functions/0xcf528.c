// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c9818、FUN_000ccbc0、FUN_00083afc、FUN_00083b24，读写参数对象字段。
// 名称：FUN_000cf528
// 地址：0xcf528
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cf528(int param_1)

{
  FUN_000c9818();
  FUN_000ccbc0(param_1,9);
  FUN_00083afc(*(undefined4 *)(param_1 + 0x1b8),1);
  FUN_00083b24(*(undefined4 *)(param_1 + 0x1b8),1);
  *(byte *)(param_1 + 0x1060) = *(byte *)(param_1 + 0x1060) | 8;
  return;
}
