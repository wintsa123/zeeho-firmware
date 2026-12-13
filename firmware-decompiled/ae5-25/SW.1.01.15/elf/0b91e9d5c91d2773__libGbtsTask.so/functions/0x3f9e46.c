// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f9e46
// 地址：0x3f9e46
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f9e46(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined1 local_b;

  local_14 = param_3;
  local_10 = param_4;
  local_c = param_1;
  local_b = param_2;
  (*_DAT_02f80001)(&DAT_18500000,0,0,&local_14,0xc,0xea,0);
  (*_DAT_ad300001)((uint)_DAT_02f80001 & 0xff,0x20000);
  return;
}
