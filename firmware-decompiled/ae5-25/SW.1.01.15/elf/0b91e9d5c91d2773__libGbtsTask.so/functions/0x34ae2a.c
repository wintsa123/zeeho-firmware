// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0034ae2a
// 地址：0x34ae2a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0034ae58) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0034ae2a(void)

{
  int in_r3;
  int unaff_r5;
  undefined8 in_stack_00000000;
  undefined1 auStack_7ffffffe [2147483646];

  *(undefined2 *)(unaff_r5 + 2) = _DAT_00000034;
  *(undefined1 *)((int)register0x00000054 + in_r3 + 0x22a) = 0xd4;
  return in_stack_00000000;
}
