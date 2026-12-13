// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fce20
// 地址：0x3fce20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fce20(int param_1)

{
  undefined1 local_c [4];

  DAT_2080000c = *(undefined1 *)(param_1 + 6);
  DAT_73380001 = *(undefined1 *)(param_1 + 7);
  DAT_73380002 = *(undefined1 *)(param_1 + 8);
  local_c[0] = DAT_2080000c;
  (*_DAT_18440000)(0x4f90005,2,3,local_c,1);
  FUN_003fcd5e();
  return;
}
