// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：gckKERNEL_GetGPUAddress
// 地址：0xc05714b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gckKERNEL_GetGPUAddress(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;

  piVar1 = (int *)(param_4 + 4);
  if (param_3 == 0) {
    piVar1 = (int *)(param_4 + 8);
  }
  *param_5 = *(int *)(param_4 + 0x18) + (param_2 - *piVar1);
  return 0;
}
