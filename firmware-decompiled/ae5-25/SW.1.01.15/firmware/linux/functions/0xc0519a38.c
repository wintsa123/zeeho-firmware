// 功能：查询底层驱动的忙碌状态：队列安装 lld_busy_fn 时返回该回调结果，否则返回 0 表示驱动空闲。
// 名称：blk_lld_busy
// 地址：0xc0519a38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_lld_busy(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x68) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc0519a3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x68))();
  return uVar1;
}
