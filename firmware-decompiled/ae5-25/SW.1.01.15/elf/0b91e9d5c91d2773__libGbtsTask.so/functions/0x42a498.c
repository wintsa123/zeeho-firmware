// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042a498
// 地址：0x42a498
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042a498(undefined4 param_1,undefined4 param_2)

{
  FUN_0042a27e(param_2,2);
  (*_DAT_3b580001)();
  (*_DAT_85dc0001)(DAT_02f80001,0x20000);
  return;
}
