// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000da9e0、FUN_000e3a54。
// 名称：FUN_000dbfe8
// 地址：0xdbfe8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000dbfe8(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar1;

  uVar1 = FUN_000da9e0();
  FUN_000e3a54((int)uVar1 + 0x10,(int)((ulonglong)uVar1 >> 0x20),extraout_r2,in_r3);
  return;
}
