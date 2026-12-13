// 功能：功能未能确认。
// 名称：DLLAddToHead
// 地址：0x157f48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DLLAddToHead(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  *(int *)(param_2 + param_1[2]) = iVar1;
  *param_1 = param_2;
  if (iVar1 == 0) {
    param_1[1] = param_2;
    *(undefined4 *)(param_2 + param_1[3]) = 0;
    return;
  }
  *(int *)(iVar1 + param_1[3]) = param_2;
  *(undefined4 *)(param_2 + param_1[3]) = 0;
  return;
}
