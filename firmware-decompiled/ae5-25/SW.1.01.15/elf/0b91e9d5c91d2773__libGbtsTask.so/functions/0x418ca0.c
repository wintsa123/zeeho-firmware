// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00418ca0
// 地址：0x418ca0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00418ca0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int extraout_r1;
  uint extraout_r1_00;

  (*_DAT_5b000000)(*(undefined4 *)(param_1 + 0xf8),(*(ushort *)(param_1 + 0x26c) & 0x7fff) << 1);
  uVar1 = FUN_004288c4(param_1,param_3);
  thunk_EXT_FUN_b403100a(uVar1 >> 2,param_2);
  _DAT_9ca80004 = param_2 - extraout_r1;
  _DAT_9ca80000 = param_3;
  _DAT_9ca80008 = param_4;
  thunk_EXT_FUN_b403100a((param_4 + param_2) - _DAT_9ca80004,param_2);
  _DAT_9ca8000c = extraout_r1_00;
  (*_DAT_18500000)(0x80160000,1,0,&DAT_9ca80000,0x10,0x80160000,0);
  return extraout_r1_00 & 0xffff;
}
