// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d864、FUN_0003d880，读写参数对象字段。
// 名称：FUN_0003d8dc
// 地址：0x3d8dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003d8dc(int param_1,int param_2)

{
  FUN_0003d864(*(undefined4 *)(param_1 + 0x3e4),4,param_2 + 0xc);
  FUN_0003d880(param_1,param_2);
  return;
}
