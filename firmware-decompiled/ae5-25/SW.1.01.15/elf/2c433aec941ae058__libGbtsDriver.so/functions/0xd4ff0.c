// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d4ff0
// 地址：0xd4ff0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000d4ff0(undefined4 param_1)

{
  if (DAT_000028d7 == '\x01') {
    (*(code *)0)(0x28c0);
  }
  (*(code *)0x5f657461)(0x2894,param_1,0);
  return;
}
