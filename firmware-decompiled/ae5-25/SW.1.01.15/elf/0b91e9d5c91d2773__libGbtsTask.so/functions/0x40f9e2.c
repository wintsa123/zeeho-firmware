// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040f9e2
// 地址：0x40f9e2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0040f9e2(int *param_1)

{
  if (*(char *)(*param_1 + 0xcc) != '\x13') {
    FUN_00414b78();
  }
  return;
}
