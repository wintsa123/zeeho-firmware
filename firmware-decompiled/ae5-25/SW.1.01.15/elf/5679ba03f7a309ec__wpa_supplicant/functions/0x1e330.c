// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x238。
// 名称：FUN_0001e330
// 地址：0x1e330
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e330(undefined4 param_1,int param_2)

{
  *(uint *)(param_2 + 700) = (uint)(*(int *)(param_2 + 0x238) == 2);
  return;
}
