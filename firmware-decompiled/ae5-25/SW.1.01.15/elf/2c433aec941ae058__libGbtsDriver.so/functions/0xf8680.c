// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f8680
// 地址：0xf8680
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_000f8680(undefined1 *param_1,int param_2)

{
  *param_1 = 0;
  (*(code *)0x76724474)(param_1 + 1,param_2);
  return param_2 + 1U & 0xffff;
}
