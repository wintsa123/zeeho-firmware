// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fdc0、FUN_0001fd38，操作全局量 DAT_000d9a80、DAT_000b8a78。
// 名称：FUN_0001fe04
// 地址：0x1fe04
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001fe04(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  FUN_0001fdc0(*(int *)(DAT_000d9a80 + 0x30) + -1,0);
  FUN_0001fd38(&DAT_000b8a78,extraout_r1,extraout_r2,in_r3);
  return;
}
