// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d1e28
// 地址：0xd1e28
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000d1e28(undefined4 param_1)

{
  byte *pbVar1;

  if ((7 < DAT_0000249f) &&
     (pbVar1 = (byte *)(*(code *)0x6b615467)(), (int)((uint)*pbVar1 << 0x1a) < 0)) {
    thunk_EXT_FUN_1007f910(param_1);
  }
  return;
}
