// 功能：功能未能确认；通过 param_1 + 0x5c 处的函数指针间接调用。
// 名称：FUN_42019228
// 地址：0x42019228
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42019228(int param_1)

{
  FUN_4202c598(param_1 + 0x1c);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  if (*(code **)(param_1 + 0x5c) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x42019242. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x5c))(*(undefined4 *)(param_1 + 0x60));
  return;
}
