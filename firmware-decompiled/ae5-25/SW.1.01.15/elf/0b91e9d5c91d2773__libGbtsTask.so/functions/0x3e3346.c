// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e3346
// 地址：0x3e3346
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e3346(undefined4 param_1)

{
  byte *pbVar1;

  if ((7 < DAT_2494000b) && (pbVar1 = (byte *)(*_DAT_3ad40000)(), (int)((uint)*pbVar1 << 0x1a) < 0))
  {
    thunk_EXT_FUN_b4031006(param_1);
  }
  return;
}
