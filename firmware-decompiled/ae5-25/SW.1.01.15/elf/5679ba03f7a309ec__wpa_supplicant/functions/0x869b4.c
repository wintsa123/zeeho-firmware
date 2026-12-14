// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009b4f4，读写参数对象字段。
// 名称：FUN_000869b4
// 地址：0x869b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000869b4(int param_1,undefined4 *param_2)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0;
  local_18 = param_2[4];
  local_10 = param_2[2];
  local_c = param_2[5];
  FUN_0009b4f4(**(undefined4 **)(*(int *)(param_1 + 0xa74) + 0x28),*param_2,param_2[1],&local_18);
  return;
}
