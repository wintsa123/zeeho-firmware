// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ce14a
// 地址：0xce14a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ce14a(int param_1,uint param_2)

{
  if (param_2 < 0xd) {
    param_1 = *(int *)(param_1 + 0x14);
  }
  return param_1;
}
