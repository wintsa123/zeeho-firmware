// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c1e6c、FUN_000c1778，返回处理结果。
// 名称：FUN_000c233c
// 地址：0xc233c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000c233c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];

  FUN_000c1e6c(local_50,param_1,param_2);
  FUN_000c1778(local_50);
  local_20 = local_50 | local_40 | local_30 | local_20;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = local_20._8_8_;
  auVar2 = auVar2 | local_20;
  uVar1 = auVar2._4_4_ | auVar2._0_4_;
  return (int)(uVar1 - 1 & ~uVar1) >> 0x1f;
}
