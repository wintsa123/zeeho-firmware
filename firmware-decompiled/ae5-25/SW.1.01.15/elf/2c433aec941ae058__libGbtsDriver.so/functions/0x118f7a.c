// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00118f7a
// 地址：0x118f7a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00118f7a(undefined4 param_1,undefined4 param_2)

{
  FUN_00118d60(param_2,2);
  (*(code *)0x64705572)();
  (*(code *)0x1b82)(0x73,0x20000);
  return;
}
