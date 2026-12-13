// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0003990c
// 地址：0x3990c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0003993a) */

undefined8 FUN_0003990c(void)

{
  int in_r3;
  int unaff_r5;
  undefined8 in_stack_00000000;
  undefined1 auStack_7ffffffe [2147483646];

  *(undefined2 *)(unaff_r5 + 2) = uRam00000034;
  *(undefined1 *)((int)register0x00000054 + in_r3 + 0x22a) = 0xd4;
  return in_stack_00000000;
}
