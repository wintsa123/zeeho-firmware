// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fd50c
// 地址：0xfd50c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000fd50c(int param_1,int param_2)

{
  if ((param_2 == 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0xce) << 0x1a))) {
    (*(code *)0x74726155)(param_1);
  }
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x10e) = *(byte *)(param_1 + 0x10e) & 0xbf;
  }
  thunk_EXT_FUN_1008b8f0(param_1,param_2);
  return;
}
