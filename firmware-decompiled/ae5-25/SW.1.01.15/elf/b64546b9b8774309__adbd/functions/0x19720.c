// 功能：功能未能确认；通过 param_1 + 0x48 处的函数指针间接调用。
// 名称：FUN_00019720
// 地址：0x19720
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00019720(int param_1)

{
  *(undefined1 **)(param_1 + 0x44) = &LAB_000190d0_1;
  *(undefined1 **)(param_1 + 0x48) = &LAB_00018b18_1;
  FUN_000196d4(*(undefined4 *)(param_1 + 0x34),"closed");
                    /* WARNING: Could not recover jumptable at 0x0001974e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x48))(param_1);
  return;
}
