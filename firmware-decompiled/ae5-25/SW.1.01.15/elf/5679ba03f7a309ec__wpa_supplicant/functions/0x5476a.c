// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f40，读写参数对象字段，返回处理结果。
// 名称：FUN_0005476a
// 地址：0x5476a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005476a(int param_1,undefined4 param_2)

{
  FUN_00020f40(*(undefined4 *)(param_1 + 0x644));
  *(undefined4 *)(param_1 + 0x644) = param_2;
  return 0;
}
