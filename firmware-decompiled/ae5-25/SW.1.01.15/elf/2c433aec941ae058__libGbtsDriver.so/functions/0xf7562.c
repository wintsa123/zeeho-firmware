// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f7562
// 地址：0xf7562
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000f7562(char *param_1)

{
  if (*param_1 == '\x03') {
    (*(code *)0x124c)(0x3b,10,0);
    return;
  }
  thunk_EXT_FUN_1005781a();
  return;
}
