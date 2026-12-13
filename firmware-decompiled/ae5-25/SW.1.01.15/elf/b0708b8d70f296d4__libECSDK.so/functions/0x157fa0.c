// 功能：功能未能确认。
// 名称：GetTailPtr
// 地址：0x157fa0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int GetTailPtr(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return param_1 + *(int *)(param_1 + 4);
}
