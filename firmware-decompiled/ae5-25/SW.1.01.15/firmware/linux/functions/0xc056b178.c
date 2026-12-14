// 功能：galcore 文件释放回调：取 file->private_data，若非空则调用其首字段保存的释放函数；否则直接返回 0，间接跳转未完全还原。
// 名称：fd_release
// 地址：0xc056b178
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fd_release(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((*(undefined4 **)(param_2 + 0x78) == (undefined4 *)0x0) ||
     (UNRECOVERED_JUMPTABLE = (code *)**(undefined4 **)(param_2 + 0x78),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc056b180. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
