// 功能：FIB6 dump 完成回调，调用 fib6_dump_end 释放遍历状态。
// 名称：fib6_dump_done
// 地址：0xc06a756c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib6_dump_done(int param_1)

{
  undefined4 uVar1;

  fib6_dump_end();
  if (*(code **)(param_1 + 0x10) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc06a757e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x10))(param_1);
  return uVar1;
}
