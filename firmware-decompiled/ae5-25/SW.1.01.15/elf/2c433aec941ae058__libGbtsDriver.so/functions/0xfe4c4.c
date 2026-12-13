// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fe4c4
// 地址：0xfe4c4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000fe4c4(int *param_1)

{
  if (*(char *)(*param_1 + 0xcc) != '\x13') {
    FUN_0010365a();
  }
  return;
}
