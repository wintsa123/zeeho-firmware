// 功能：读取备份寄存器第 6 项后间接转交半字值，与 0x804937e 共享末段，独立入口边界待核。
// 名称：FUN_08049392
// 地址：0x8049392
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08049392(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_a [3];

  FUN_0803d080(6,local_a);
                    /* WARNING: Could not recover jumptable at 0x080493a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(local_a[0]);
  return;
}
