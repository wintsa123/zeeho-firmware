// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010b438
// 地址：0x10b438
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_0010b438(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;

  uVar2 = (uint)*(byte *)(param_1 * 0xe8 + _DAT_00000188 + 0xb8);
  uVar1 = thunk_EXT_FUN_100b854e
                    (param_3 + (uint)*(ushort *)(uVar2 * 2 + 0x100bd276) +
                               param_2 * (uint)*(byte *)(uVar2 + 0x100bd271),0x138);
  return uVar1;
}
