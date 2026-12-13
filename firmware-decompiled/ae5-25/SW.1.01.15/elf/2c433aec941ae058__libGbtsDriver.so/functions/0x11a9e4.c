// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0011a9e4
// 地址：0x11a9e4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0011a9e4(char *param_1,int param_2)

{
  if ((param_2 == 0x19b20) && (*param_1 == '\x10')) {
    *param_1 = '8';
    thunk_EXT_FUN_10011b2a(param_1,*(int *)((uint)(byte)param_1[1] * 8 + 0xc48) + 0x234);
    return;
  }
  thunk_EXT_FUN_10011b2a();
  return;
}
