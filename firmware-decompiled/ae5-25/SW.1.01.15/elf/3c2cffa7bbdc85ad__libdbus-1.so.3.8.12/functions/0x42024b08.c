// 功能：功能未能确认；通过 param_1 + 0x34 处的函数指针间接调用。
// 名称：FUN_42024b08
// 地址：0x42024b08
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42024b08(int param_1,undefined4 param_2,int param_3)

{
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + param_3;
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xfb;
  if ((param_3 == 0) || (*(code **)(param_1 + 0x34) == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x42024b22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x34))(*(undefined4 *)(param_1 + 0x38));
  return;
}
