// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e92ae
// 地址：0x3e92ae
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_003e92ae(undefined4 param_1)

{
  uint uVar1;

  uVar1 = FUN_003e8ed0(0x6ddc0000,param_1);
  if (uVar1 != 0xff) {
    uVar1 = (uint)*(byte *)(_DAT_01b80002 + uVar1 * 8 + 6);
  }
  return uVar1 & 0xff;
}
