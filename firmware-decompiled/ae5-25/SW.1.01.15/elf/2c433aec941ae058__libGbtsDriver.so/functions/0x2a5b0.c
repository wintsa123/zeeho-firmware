// 功能：功能未能确认；可见调用方 CsrH4LowLevelPacketReassembly。
// 名称：FUN_0002a5b0
// 地址：0x2a5b0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0002a5b0(void)

{
  undefined4 in_r3;

  CsrH4Inst._124_4_ =
       (**(code **)(**(int **)((int)&__DT_PLTGOT + FUN_0002a5da) + 0x74))
                 (8000000,FUN_0002a5da + 0x2a5c8,0,0,in_r3);
  return;
}
