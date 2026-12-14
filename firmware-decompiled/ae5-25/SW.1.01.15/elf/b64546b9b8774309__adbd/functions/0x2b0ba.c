// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a176、FUN_00040212，操作全局量 DAT_000e4c70，根据条件分支处理，返回处理结果。
// 名称：FUN_0002b0ba
// 地址：0x2b0ba
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0002b0ba(void)

{
  bool bVar1;

  if (DAT_000e4c70 == 0) {
    FUN_0002a176(3);
    DAT_000e4c70 = FUN_00040212(0x2b07b,0x2b097);
    FUN_0002a176(2);
    bVar1 = DAT_000e4c70 != 0;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}
