// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fe2ae
// 地址：0x3fe2ae
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fe2ae(undefined4 param_1)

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

  local_28 = _DAT_01b40005;
  local_1c = _DAT_01b40011;
  local_20 = _DAT_01b4000d;
  local_24 = _DAT_01b40009;
  thunk_EXT_FUN_b4031000(param_1);
  (*_DAT_18500001)(param_1,auStack_18,auStack_14,local_2c,auStack_10);
  if ((local_2c[0] == 0x24) &&
     (iVar1 = thunk_EXT_FUN_b403100a(&DAT_01b40005,&local_28,0x10), iVar1 != 0)) {
    (*_DAT_18500001)(0x4f8,1,0,&DAT_01b40005,0x10,0x11f,0);
  }
  return;
}
