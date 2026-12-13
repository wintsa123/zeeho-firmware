// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001174ec
// 地址：0x1174ec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001174ec(int param_1,int param_2,int param_3)

{
  if (((param_1 == 0x6e) && (param_2 == 0xfb18)) && (param_3 == 0x1d4)) {
    return 1;
  }
  return 0;
}
