// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30，读写参数对象字段。
// 名称：FUN_000170c8
// 地址：0x170c8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000170c8(int param_1)

{
  FUN_000a8b30(param_1,600);
  FUN_000a8b30(param_1 + 600,8);
  *(undefined1 *)(param_1 + 0x260) = 0;
  *(undefined1 *)(param_1 + 0x261) = 0;
  return;
}
