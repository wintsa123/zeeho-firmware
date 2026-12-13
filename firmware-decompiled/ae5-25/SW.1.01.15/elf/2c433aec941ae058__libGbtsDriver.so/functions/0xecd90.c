// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ecd90
// 地址：0xecd90
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ecd90(undefined4 param_1)

{
  int iVar1;
  short local_2c [2];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];

  local_28 = DAT_00057b04;
  local_1c = _DAT_00057b10;
  local_20 = DAT_00057b0c;
  local_24 = DAT_00057b08;
  thunk_EXT_FUN_10010e58(param_1);
  (*(code *)0x61657268)(param_1,auStack_18,auStack_14,local_2c,auStack_10);
  if ((local_2c[0] == 0x24) &&
     (iVar1 = thunk_EXT_FUN_100b8328(&DAT_00057b04,&local_28,0x10), iVar1 != 0)) {
    (*(code *)0x639)(0x4f8,1,0,&DAT_00057b04,0x10,0x11f,0);
  }
  return;
}
