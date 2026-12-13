// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00364fbc
// 地址：0x364fbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

int FUN_00364fbc(int param_1)

{
  int unaff_r7;

  *(char *)((param_1 >> 10) + 0xf4) = (char)(unaff_r7 >> 9);
  return (unaff_r7 >> 9) << 6;
}
