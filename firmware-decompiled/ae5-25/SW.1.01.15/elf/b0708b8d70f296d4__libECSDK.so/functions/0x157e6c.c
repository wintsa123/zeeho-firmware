// 功能：功能未能确认；检查条件 param_1[1] == 0。
// 名称：AddToTail
// 地址：0x157e6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void AddToTail(int *param_1,int param_2)

{
  if (param_1[1] == 0) {
    *param_1 = param_2;
    *(undefined4 *)(param_2 + param_1[2]) = 0;
    param_1[1] = param_2;
    return;
  }
  *(int *)(param_1[1] + param_1[2]) = param_2;
  *(undefined4 *)(param_2 + param_1[2]) = 0;
  param_1[1] = param_2;
  return;
}
