// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00085642
// 地址：0x85642
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00085642(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x44);
  }
  *param_2 = uVar1;
  return;
}
