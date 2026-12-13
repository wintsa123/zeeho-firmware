// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00114d8c
// 地址：0x114d8c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00114d8c(int param_1,int param_2,int param_3)

{
  uint local_10;
  undefined2 local_c;

  local_10 = param_1 + param_2 & 0xffffffc;
  local_c = 0;
  if (param_3 != 0) {
    FUN_000b0012(&local_10,_DAT_00000ae4 + 0x14);
  }
  return local_10;
}
