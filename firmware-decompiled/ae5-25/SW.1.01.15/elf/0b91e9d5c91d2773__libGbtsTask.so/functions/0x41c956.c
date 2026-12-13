// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041c956
// 地址：0x41c956
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_0041c956(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;

  uVar2 = (uint)*(byte *)(param_1 * 0xe8 + _DAT_33580000 + 0xb8);
  uVar1 = thunk_EXT_FUN_b403100a
                    (param_3 + (uint)_DAT_06ea100b +
                     (uint)*(ushort *)(uVar2 * 2 + -0x2d89ffff) +
                     param_2 * (uint)(byte)(&DAT_06ea100b)[uVar2],0x138);
  return uVar1;
}
