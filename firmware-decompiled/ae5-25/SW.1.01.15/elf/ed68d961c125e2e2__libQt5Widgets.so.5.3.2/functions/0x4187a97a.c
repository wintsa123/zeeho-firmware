// 功能：通过表中偏移 0x20 处的函数指针转发调用。
// 名称：FUN_4187a97a
// 地址：0x4187a97a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187a97a(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x4187a97e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))();
  return;
}
