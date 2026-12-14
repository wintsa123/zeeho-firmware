// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b7c8、FUN_00021be0、FUN_0002bcda、FUN_0002d160，操作全局量 DAT_000e4c7c，根据条件分支处理。
// 名称：FUN_0002110e
// 地址：0x2110e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002110e(void)

{
  FUN_0002b7c8(2);
  FUN_0002b7c8(1);
  FUN_0002b7c8(0xffffffff);
  FUN_00021be0();
  if (DAT_000e4c7c == 2) {
    DAT_000e4c7c = 0;
    FUN_0002bcda();
  }
  FUN_0002d160();
  return;
}
