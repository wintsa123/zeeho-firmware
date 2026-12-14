// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201d4f8、FUN_4201d4b4，读写参数对象字段。
// 名称：FUN_42017c8c
// 地址：0x42017c8c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42017c8c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  FUN_4201d4f8(*(undefined4 *)(param_1 + 0x40));
  FUN_4201d4b4(*(undefined4 *)(param_1 + 0x40),param_2,extraout_r2,param_4);
  return;
}
