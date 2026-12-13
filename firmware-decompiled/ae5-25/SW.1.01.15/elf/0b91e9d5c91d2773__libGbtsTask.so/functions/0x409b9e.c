// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00409b9e
// 地址：0x409b9e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00409b9e(undefined1 *param_1,int param_2)

{
  *param_1 = 0;
  (*_DAT_42880005)(param_1 + 1,param_2);
  return param_2 + 1U & 0xffff;
}
