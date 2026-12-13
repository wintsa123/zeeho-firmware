// 功能：创建 AEvent2。
// 名称：createAEvent2
// 地址：0x16f544
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void createAEvent2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = createAEvent();
  *(undefined4 *)(iVar1 + 0x10) = param_2;
  *(undefined4 *)(iVar1 + 0x14) = param_3;
  *(undefined4 *)(iVar1 + 0x18) = param_4;
  return;
}
