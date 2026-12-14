// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025314，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00066826
// 地址：0x66826
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00066826(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;

  if ((*(int *)(param_2 + 0x34) != 0) &&
     (iVar1 = FUN_00025314(*(int *)(param_2 + 0x34) + 0x40), iVar1 != 0)) {
    *param_3 = 0x40;
  }
  return;
}
