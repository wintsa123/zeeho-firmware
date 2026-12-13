// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003d5892
// 地址：0x3d5892
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_003d5892(int param_1)

{
  undefined4 in_r12;
  undefined4 in_cr15;

  if (DAT_00e7fb20 == '\0') {
    return;
  }
  if (*(char *)(param_1 + 2) == '\b') {
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xf7;
    coprocessor_moveto2(0,0xf,in_r12,in_r12,in_cr15);
  }
  (*(code *)0x0)();
  return;
}
