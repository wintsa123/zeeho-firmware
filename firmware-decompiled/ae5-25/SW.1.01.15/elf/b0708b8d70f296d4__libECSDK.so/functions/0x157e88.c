// 功能：功能未能确认；检查条件 param_1[1] == 0。
// 名称：AddToHead
// 地址：0x157e88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void AddToHead(int *param_1,int param_2)

{
  *(int *)(param_2 + param_1[2]) = *param_1;
  if (param_1[1] == 0) {
    param_1[1] = param_2;
  }
  *param_1 = param_2;
  return;
}
