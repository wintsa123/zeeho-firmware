// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000512ec，读写参数对象字段。
// 名称：FUN_000323f4
// 地址：0x323f4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000323f4(int param_1)

{
  FUN_000512ec(param_1 + 0x854);
  FUN_000512ec(param_1 + 0x874);
  return;
}
