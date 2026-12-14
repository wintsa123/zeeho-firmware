// 功能：实现 FT_Set_Debug_Hook：输出日志或调试信息；根据条件分支处理，读写参数对象字段。
// 名称：FT_Set_Debug_Hook
// 地址：0x198f0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Set_Debug_Hook(int param_1,uint param_2,int param_3)

{
  if (param_1 == 0 || (param_3 == 0 || 3 < param_2)) {
    return;
  }
  *(int *)(param_1 + param_2 * 4 + 0xac) = param_3;
  return;
}
