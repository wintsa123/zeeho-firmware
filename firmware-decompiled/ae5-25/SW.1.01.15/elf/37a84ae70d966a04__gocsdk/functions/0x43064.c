// 功能：功能未能确认。
// 名称：FUN_00043064
// 地址：0x43064
// 组件：gocsdk
// 反编译器：Ghidra 12.2

bool FUN_00043064(int param_1)

{
  if ((*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0x6c)) &&
     (*(int *)(param_1 + 0x60) == *(int *)(param_1 + 0x70))) {
    return *(char *)(param_1 + 100) != *(char *)(param_1 + 0x74);
  }
  return true;
}
