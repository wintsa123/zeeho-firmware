// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f40，读写参数对象字段，返回处理结果。
// 名称：FUN_000546f6
// 地址：0x546f6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000546f6(int param_1,undefined4 param_2)

{
  FUN_00020f40(*(undefined4 *)(param_1 + 0x630));
  *(undefined4 *)(param_1 + 0x630) = param_2;
  return 0;
}
