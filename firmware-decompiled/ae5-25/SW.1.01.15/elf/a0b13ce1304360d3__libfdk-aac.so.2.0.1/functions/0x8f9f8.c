// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000941f8，根据条件分支处理，返回处理结果。
// 名称：FUN_0008f9f8
// 地址：0x8f9f8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0008f9f8(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  FUN_000941f8();
  return 0;
}
