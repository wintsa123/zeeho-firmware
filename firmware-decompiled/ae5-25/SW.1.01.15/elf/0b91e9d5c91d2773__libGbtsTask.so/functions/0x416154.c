// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00416154
// 地址：0x416154
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00416154(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined2 *)(param_1 + 4) = 2;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
                    /* WARNING: Could not recover jumptable at 0x00416166. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_47b80001)();
  return;
}
