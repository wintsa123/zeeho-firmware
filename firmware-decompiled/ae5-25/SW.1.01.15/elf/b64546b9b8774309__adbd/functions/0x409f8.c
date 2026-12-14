// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006f108、FUN_0006f122、FUN_0003d1ec、FUN_000700a0，操作全局量 DAT_000e4cf4、DAT_000e4cf0，根据条件分支处理，返回处理结果。
// 名称：FUN_000409f8
// 地址：0x409f8
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000409f8(void)

{
  int local_c;

  if (DAT_000e4cf4 == 0) {
    local_c = FUN_0006f108();
    if (local_c != 0) {
      DAT_000e4cf4 = FUN_0006f122(local_c);
      if (DAT_000e4cf4 == 0) {
        FUN_0003d1ec(local_c);
        local_c = 0;
      }
    }
    if (local_c == 0) {
      DAT_000e4cf4 = FUN_000700a0();
    }
    else {
      DAT_000e4cf0 = local_c;
    }
  }
  return DAT_000e4cf4;
}
