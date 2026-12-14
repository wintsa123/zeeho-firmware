// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083e80
// 地址：0x83e80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00083e80(int param_1,undefined4 param_2)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x94), iVar1 == 0)) {
    return;
  }
  *(undefined4 *)(iVar1 + 0xd4) = param_2;
  *(undefined4 *)(iVar1 + 0xd8) = 0;
  return;
}
