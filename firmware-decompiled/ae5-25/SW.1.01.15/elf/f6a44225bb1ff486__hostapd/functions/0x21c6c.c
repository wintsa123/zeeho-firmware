// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021828、FUN_0002ab54，读写参数对象字段。
// 名称：FUN_00021c6c
// 地址：0x21c6c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00021c6c(int param_1)

{
  undefined1 auStack_5d8 [1488];

  FUN_00021828(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 4) + 0x168,auStack_5d8);
  FUN_0002ab54(*(undefined4 *)(param_1 + 0x54c),auStack_5d8);
  return;
}
