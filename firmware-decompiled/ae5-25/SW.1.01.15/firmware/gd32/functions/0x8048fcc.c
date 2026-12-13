// 功能：连续读取两项备份半字，再经未解析的间接跳转转交处理，目标与当前入口范围重叠。
// 名称：FUN_08048fcc
// 地址：0x8048fcc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08048fcc(void)

{
  undefined4 in_r3;
  undefined4 local_14;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  FUN_08048fa4();
  UNRECOVERED_JUMPTABLE = FUN_08048fcc + 7;
  FUN_0803d080(0xf,&local_14);
  FUN_0803d080(0x10,(int)&local_14 + 2);
                    /* WARNING: Could not recover jumptable at 0x08048fec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(local_14);
  return;
}
