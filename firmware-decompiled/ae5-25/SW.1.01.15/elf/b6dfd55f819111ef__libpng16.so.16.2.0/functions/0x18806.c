// 功能：功能未能确认；通过 param_1 + 0x31c 处的函数指针间接调用。
// 名称：FUN_00018806
// 地址：0x18806
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00018806(int param_1)

{
  if (*(code **)(param_1 + 0x31c) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001880c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x31c))();
  return;
}
