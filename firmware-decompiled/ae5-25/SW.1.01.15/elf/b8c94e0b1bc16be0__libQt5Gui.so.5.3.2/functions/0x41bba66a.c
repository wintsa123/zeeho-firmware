// 功能：通过表中偏移 0x20 处的函数指针转发调用。
// 名称：FUN_41bba66a
// 地址：0x41bba66a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bba66a(undefined4 param_1,int *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x41bba674. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x20))(param_2,param_1);
  return;
}
