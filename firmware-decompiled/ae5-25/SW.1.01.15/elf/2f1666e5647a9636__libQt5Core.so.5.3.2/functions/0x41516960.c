// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：FUN_41516960
// 地址：0x41516960
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41516960(undefined4 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x41516966. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*param_1 + 8))();
  return;
}
