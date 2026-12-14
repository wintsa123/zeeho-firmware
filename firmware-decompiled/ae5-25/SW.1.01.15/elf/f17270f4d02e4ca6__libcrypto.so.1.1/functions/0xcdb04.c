// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000f60f0，读写参数对象字段。
// 名称：FUN_000cdb04
// 地址：0xcdb04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000cdb04(int param_1)

{
  FUN_000f60f0();
  *(undefined8 *)(param_1 + 0x4c) = 0;
  return;
}
