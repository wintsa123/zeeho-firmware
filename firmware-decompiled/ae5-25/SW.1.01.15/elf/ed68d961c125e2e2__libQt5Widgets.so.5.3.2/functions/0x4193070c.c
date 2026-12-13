// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x2e8 处的操作。
// 名称：FUN_4193070c
// 地址：0x4193070c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4193070c(int param_1)

{
  *(undefined4 *)(param_1 + 0x2e8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2ec) = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x4193071c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x29c) + 0x14))();
  return;
}
