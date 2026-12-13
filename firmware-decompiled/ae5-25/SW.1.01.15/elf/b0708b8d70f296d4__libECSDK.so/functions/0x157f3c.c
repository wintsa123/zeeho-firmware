// 功能：功能未能确认。
// 名称：InitDoubleLinkedList
// 地址：0x157f3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void InitDoubleLinkedList(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[2] = param_2;
  param_1[3] = param_3;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
