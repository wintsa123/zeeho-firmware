// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f40，读写参数对象字段。
// 名称：FUN_0006686c
// 地址：0x6686c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006686c(undefined4 param_1,int param_2)

{
  FUN_00020f40(*(undefined4 *)(param_2 + 0x48));
  *(undefined4 *)(param_2 + 0x48) = 0;
  return;
}
