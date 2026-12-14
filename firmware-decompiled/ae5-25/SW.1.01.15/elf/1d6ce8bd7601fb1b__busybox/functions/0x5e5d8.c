// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c042、FUN_0009ea28，操作全局量 DAT_000d9a80。
// 名称：FUN_0005e5d8
// 地址：0x5e5d8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005e5d8(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  FUN_0009c042(0xe,0x5e5d9);
  FUN_0009ea28(*DAT_000d9a80,extraout_r1,extraout_r2,in_r3);
  return;
}
