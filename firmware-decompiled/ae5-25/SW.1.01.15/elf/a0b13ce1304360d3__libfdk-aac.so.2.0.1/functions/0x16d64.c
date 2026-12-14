// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30，读写参数对象字段。
// 名称：FUN_00016d64
// 地址：0x16d64
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00016d64(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 0x22) = 0;
  param_1[0x21] = 0;
  FUN_000a8b30(param_1 + 1,0x80);
  FUN_000a8b30(param_2,0x80);
  return;
}
