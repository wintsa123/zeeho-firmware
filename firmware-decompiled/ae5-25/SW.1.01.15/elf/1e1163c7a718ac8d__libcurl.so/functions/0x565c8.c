// 功能：功能未能确认；函数体调用了 FUN_00042e04。
// 名称：FUN_000565c8
// 地址：0x565c8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000565c8(int param_1)

{
  if ((*(int *)(param_1 + 0x78) == 0) || (-1 < *(int *)(*(int *)(param_1 + 0x78) + 4) << 0x1b)) {
    return;
  }
  FUN_00042e04(param_1,4,2);
  return;
}
