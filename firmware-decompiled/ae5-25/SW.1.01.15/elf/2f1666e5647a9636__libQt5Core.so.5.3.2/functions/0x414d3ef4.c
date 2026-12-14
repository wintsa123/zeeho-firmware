// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d3e98，根据条件分支处理，反编译提示：通过 *piVar1 + 0x34 处的函数指针间接调用。
// 名称：FUN_414d3ef4
// 地址：0x414d3ef4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d3ef4(void)

{
  int *piVar1;

  piVar1 = (int *)FUN_414d3e98(0);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x414d3f06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x34))();
  return;
}
