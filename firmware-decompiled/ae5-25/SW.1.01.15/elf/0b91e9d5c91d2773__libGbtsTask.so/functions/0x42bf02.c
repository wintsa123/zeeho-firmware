// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042bf02
// 地址：0x42bf02
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0042bf02(char *param_1,int param_2)

{
  if ((param_2 == -0x64dfffff) && (*param_1 == '\x10')) {
    *param_1 = '8';
    thunk_EXT_FUN_e3191000(param_1,*(int *)((uint)(byte)param_1[1] * 8 + 0x53050000) + 0x234);
    return;
  }
  thunk_EXT_FUN_e3191000();
  return;
}
