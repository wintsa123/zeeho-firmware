// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846，使用字符串 "Managed P2P Device operations disabled"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000578bc
// 地址：0x578bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000578bc(int param_1,int param_2)

{
  byte bVar1;

  if (param_2 == 0) {
    FUN_00054846(param_1,"Managed P2P Device operations disabled");
    bVar1 = *(byte *)(param_1 + 0x49c) & 0xf7;
  }
  else {
    FUN_00054846(param_1,"Managed P2P Device operations enabled");
    bVar1 = *(byte *)(param_1 + 0x49c) | 8;
  }
  *(byte *)(param_1 + 0x49c) = bVar1;
  return;
}
