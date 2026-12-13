// 功能：通过表中偏移 0x50 处的函数指针转发调用。
// 名称：FUN_0002401a
// 地址：0x2401a
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_0002401a(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00024020. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x50))(param_1,5);
  return;
}
