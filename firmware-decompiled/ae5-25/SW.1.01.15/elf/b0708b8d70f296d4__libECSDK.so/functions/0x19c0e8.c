// 功能：功能未能确认。
// 名称：FUN_0019c0e8
// 地址：0x19c0e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_0019c0e8(int param_1)

{
  if (*(int *)(param_1 + 0x39c) == 0) {
    return true;
  }
  return *(int *)(*(int *)(param_1 + 0x39c) + 0x4018) == 2;
}
