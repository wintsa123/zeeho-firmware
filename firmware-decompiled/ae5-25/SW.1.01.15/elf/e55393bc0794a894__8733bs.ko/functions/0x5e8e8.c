// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __local_bh_enable_ip。
// 名称：FUN_0005e8e8
// 地址：0x5e8e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0005e8e8(void)

{
  undefined4 in_r3;
  undefined4 uStack_8;

  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  uStack_8 = in_r3;
  __local_bh_enable_ip(0x5e8fc,0x200);
  return;
}
