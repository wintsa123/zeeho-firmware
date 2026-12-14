// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00072618、FUN_0006f88c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023ec0
// 地址：0x23ec0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00023ec0(int param_1)

{
  if (*(int *)(param_1 + 0x578) != 0) {
    FUN_00072618();
    *(undefined4 *)(param_1 + 0x578) = 0;
  }
  FUN_0006f88c(*(undefined4 *)(param_1 + 0x554));
  *(undefined4 *)(param_1 + 0x554) = 0;
  return;
}
