// 功能：通过表中偏移 0x40 处的函数指针转发调用。
// 名称：FUN_418787f0
// 地址：0x418787f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418787f0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x418787f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x40))();
  return;
}
