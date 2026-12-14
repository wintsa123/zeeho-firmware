// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c2070、FUN_000c1778，返回处理结果。
// 名称：FUN_000c21d0
// 地址：0xc21d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000c21d0(undefined4 param_1)

{
  int local_50 [18];

  FUN_000c2070(local_50,param_1,param_1);
  FUN_000c1778(local_50);
  return (local_50[0] << 0x1f) >> 0x1f;
}
