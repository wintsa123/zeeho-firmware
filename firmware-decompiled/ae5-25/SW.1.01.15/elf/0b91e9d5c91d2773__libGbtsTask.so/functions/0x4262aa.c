// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004262aa
// 地址：0x4262aa
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004262aa(int param_1,int param_2,int param_3)

{
  uint local_10;
  undefined2 local_c;

  local_10 = param_1 + param_2 & 0xfffc0005;
  local_c = 0;
  if (param_3 != 0) {
    (*_DAT_0e3c0000)(&local_10,_DAT_0e3c0010 + 0x14);
  }
  return local_10;
}
