// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b380，操作全局量 DAT_000dafdc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007a16c
// 地址：0x7a16c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007a16c(undefined4 *param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (DAT_000dafdc == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_0001b380();
    *param_1 = uVar1;
    uVar1 = 2;
  }
                    /* WARNING: Could not recover jumptable at 0x0007a17e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1);
  return;
}
