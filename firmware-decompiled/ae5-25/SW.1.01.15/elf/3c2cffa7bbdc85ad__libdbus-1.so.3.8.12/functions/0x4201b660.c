// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42029b3c、FUN_4201b638，读写参数对象字段。
// 名称：FUN_4201b660
// 地址：0x4201b660
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201b660(int param_1)

{
  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  FUN_4201b638(param_1);
  return;
}
