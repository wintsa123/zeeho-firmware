// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003bc032
// 地址：0x3bc032
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x003bc058) */

void FUN_003bc032(int param_1)

{
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 0xf) = 1;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0x12;
  *(undefined1 *)(param_1 + 0x13) = 0x45;
  *(undefined1 *)(param_1 + 0x14) = 0x10;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)(param_1 + 3) = 8;
  return;
}
