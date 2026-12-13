// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：FUN_41b43178
// 地址：0x41b43178
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b43178(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x41b4317e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1,0xb);
  return;
}
